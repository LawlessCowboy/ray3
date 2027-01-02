/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_ListsRecPly.c */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/PS2GL.h"

typedef struct tagListData tagListData;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_7 anon_7;
typedef struct anon_8 anon_8;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct anon_13 anon_13;
typedef struct anon_14 anon_14;
typedef struct anon_15 anon_15;
typedef struct anon_16 anon_16;
typedef struct anon_17 anon_17;
typedef union anon_18 anon_18;
typedef struct anon_20 anon_20;
typedef struct anon_21 anon_21;
typedef struct anon_22 anon_22;
typedef struct anon_23 anon_23;
typedef struct anon_24 anon_24;
typedef struct anon_25 anon_25;
typedef struct anon_26 anon_26;
typedef struct anon_30 anon_30;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_27 anon_27;
typedef struct anon_28 anon_28;
typedef struct anon_29 anon_29;
typedef struct anon_31 anon_31;
typedef struct anon_32 anon_32;
typedef struct anon_33 anon_33;
typedef struct anon_34 anon_34;
typedef struct anon_35 anon_35;
typedef struct anon_36 anon_36;
typedef struct anon_37 anon_37;
typedef struct anon_38 anon_38;
typedef struct anon_39 anon_39;
typedef struct anon_40 anon_40;
typedef struct anon_41 anon_41;
typedef struct anon_42 anon_42;
typedef struct anon_43 anon_43;
typedef struct anon_44 anon_44;
typedef struct anon_45 anon_45;
typedef struct anon_46 anon_46;
typedef struct anon_47 anon_47;
typedef struct anon_143 anon_143;
typedef struct anon_165 anon_165;
typedef struct anon_180 anon_180;
typedef struct anon_158 anon_158;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_150 anon_150;
typedef struct anon_66 anon_66;
typedef struct anon_188 anon_188;
typedef struct anon_178 anon_178;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_48 anon_48;
typedef struct anon_49 anon_49;
typedef struct anon_50 anon_50;
typedef struct anon_51 anon_51;
typedef struct anon_52 anon_52;
typedef struct anon_53 anon_53;
typedef struct anon_54 anon_54;
typedef struct anon_55 anon_55;
typedef struct anon_56 anon_56;
typedef struct anon_57 anon_57;
typedef struct anon_58 anon_58;
typedef struct anon_59 anon_59;
typedef struct anon_60 anon_60;
typedef struct anon_61 anon_61;
typedef struct anon_62 anon_62;
typedef struct anon_63 anon_63;
typedef struct anon_64 anon_64;
typedef struct anon_65 anon_65;
typedef struct anon_67 anon_67;
typedef struct anon_68 anon_68;
typedef struct anon_69 anon_69;
typedef struct anon_70 anon_70;
typedef struct anon_71 anon_71;
typedef struct anon_72 anon_72;
typedef struct anon_73 anon_73;
typedef struct anon_74 anon_74;
typedef struct anon_75 anon_75;
typedef struct anon_76 anon_76;
typedef struct anon_77 anon_77;
typedef struct anon_78 anon_78;
typedef struct anon_79 anon_79;
typedef struct anon_80 anon_80;
typedef struct anon_81 anon_81;
typedef struct anon_82 anon_82;
typedef struct anon_83 anon_83;
typedef struct anon_84 anon_84;
typedef struct anon_85 anon_85;
typedef struct anon_86 anon_86;
typedef struct anon_87 anon_87;
typedef struct anon_88 anon_88;
typedef struct anon_89 anon_89;
typedef struct anon_90 anon_90;
typedef struct anon_91 anon_91;
typedef struct anon_92 anon_92;
typedef struct anon_93 anon_93;
typedef struct anon_94 anon_94;
typedef struct anon_95 anon_95;
typedef struct anon_96 anon_96;
typedef struct anon_97 anon_97;
typedef struct anon_98 anon_98;
typedef struct anon_99 anon_99;
typedef struct anon_100 anon_100;
typedef struct anon_101 anon_101;
typedef struct anon_102 anon_102;
typedef struct anon_103 anon_103;
typedef struct anon_104 anon_104;
typedef struct anon_105 anon_105;
typedef struct anon_126 anon_126;
typedef struct anon_179 anon_179;
typedef struct anon_187 anon_187;
typedef struct anon_145 anon_145;
typedef struct anon_116 anon_116;
typedef struct anon_129 anon_129;
typedef struct anon_139 anon_139;
typedef struct anon_114 anon_114;
typedef struct anon_157 anon_157;
typedef struct anon_155 anon_155;
typedef struct anon_119 anon_119;
typedef struct anon_120 anon_120;
typedef struct anon_190 anon_190;
typedef struct anon_182 anon_182;
typedef struct anon_128 anon_128;
typedef struct anon_169 anon_169;
typedef struct anon_173 anon_173;
typedef struct anon_185 anon_185;
typedef struct tagGScontext tagGScontext;
typedef struct anon_106 anon_106;
typedef struct anon_107 anon_107;
typedef struct anon_108 anon_108;
typedef struct anon_109 anon_109;
typedef struct anon_110 anon_110;
typedef struct anon_111 anon_111;
typedef struct anon_112 anon_112;
typedef struct anon_113 anon_113;
typedef struct anon_115 anon_115;
typedef struct anon_117 anon_117;
typedef struct anon_118 anon_118;
typedef struct anon_121 anon_121;
typedef struct anon_122 anon_122;
typedef struct anon_123 anon_123;
typedef struct anon_124 anon_124;
typedef struct anon_125 anon_125;
typedef struct anon_127 anon_127;
typedef struct anon_130 anon_130;
typedef struct anon_131 anon_131;
typedef struct anon_132 anon_132;
typedef struct anon_133 anon_133;
typedef struct anon_134 anon_134;
typedef struct anon_135 anon_135;
typedef struct anon_136 anon_136;
typedef struct anon_137 anon_137;
typedef struct anon_138 anon_138;
typedef struct anon_140 anon_140;
typedef struct anon_141 anon_141;
typedef struct anon_142 anon_142;
typedef struct anon_144 anon_144;
typedef struct anon_146 anon_146;
typedef struct anon_147 anon_147;
typedef struct anon_148 anon_148;
typedef struct anon_149 anon_149;
typedef struct anon_151 anon_151;
typedef struct anon_152 anon_152;
typedef struct anon_153 anon_153;
typedef struct anon_154 anon_154;
typedef struct anon_156 anon_156;
typedef struct anon_159 anon_159;
typedef struct anon_160 anon_160;
typedef struct anon_161 anon_161;
typedef struct anon_162 anon_162;
typedef struct anon_163 anon_163;
typedef struct anon_164 anon_164;
typedef struct anon_166 anon_166;
typedef struct anon_167 anon_167;
typedef struct anon_168 anon_168;
typedef struct anon_170 anon_170;
typedef struct anon_171 anon_171;
typedef struct anon_172 anon_172;
typedef struct anon_174 anon_174;
typedef struct anon_175 anon_175;
typedef struct anon_176 anon_176;
typedef struct anon_177 anon_177;
typedef struct anon_181 anon_181;
typedef struct anon_183 anon_183;
typedef struct anon_184 anon_184;
typedef struct anon_186 anon_186;
typedef struct anon_189 anon_189;
typedef struct { float f[4]; } __attribute__((aligned(16))) quad;

struct tagListData {
    unsigned int eMode; /* +0x0 */
    tagGLlistcalls* pCalls; /* +0x4 */
    tagGLlistdatas* pDatas; /* +0x8 */
    tagGLprimbuf* pPrimBufHead; /* +0xc */
    tagGLprimbuf* pPrimBufTail; /* +0x10 */
    float (*pDmaBuffer)[4]; /* +0x14 */
    unsigned int uiSDLSize; /* +0x18 */
    int* pSDLIndices; /* +0x1c */
    unsigned int uiSDLIndicesSize; /* +0x20 */
    unsigned int uiSDLBits; /* +0x24 */
    unsigned long ModFlgs; /* +0x28 */
    float (*pLastExecDmaBuffer)[4]; /* +0x30 */
    signed char ucSDLObjectReserveSize; /* +0x34 */
};

struct anon_0 {
    float xfactor; /* +0x0 */
    float yfactor; /* +0x4 */
};

struct anon_1 {
    unsigned int mask; /* +0x0 */
};

struct anon_2 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_3 {
    unsigned int target; /* +0x0 */
    float u1; /* +0x4 */
    float u2; /* +0x8 */
    int stride; /* +0xc */
    int order; /* +0x10 */
    int points; /* +0x14 */
};

struct anon_4 {
    unsigned int pname; /* +0x0 */
    float param; /* +0x4 */
};

struct anon_5 {
    int width; /* +0x0 */
    int height; /* +0x4 */
    unsigned int format; /* +0x8 */
    unsigned int type; /* +0xc */
    int pixels; /* +0x10 */
};

struct anon_6 {
    unsigned int pname; /* +0x0 */
    float param; /* +0x4 */
};

struct anon_7 {
    short x; /* +0x0 */
    short y; /* +0x2 */
    short z; /* +0x4 */
    short w; /* +0x6 */
};

struct anon_8 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int param; /* +0x8 */
};

struct anon_9 {
    unsigned long DIMX00 : 3; /* bit 0, byte +0x0 */
    unsigned long pad00 : 1; /* bit 3, byte +0x0 */
    unsigned long DIMX01 : 3; /* bit 4, byte +0x0 */
    unsigned long pad01 : 1; /* bit 7, byte +0x0 */
    unsigned long DIMX02 : 3; /* bit 8, byte +0x0 */
    unsigned long pad02 : 1; /* bit 11, byte +0x0 */
    unsigned long DIMX03 : 3; /* bit 12, byte +0x0 */
    unsigned long pad03 : 1; /* bit 15, byte +0x0 */
    unsigned long DIMX10 : 3; /* bit 16, byte +0x0 */
    unsigned long pad10 : 1; /* bit 19, byte +0x0 */
    unsigned long DIMX11 : 3; /* bit 20, byte +0x0 */
    unsigned long pad11 : 1; /* bit 23, byte +0x0 */
    unsigned long DIMX12 : 3; /* bit 24, byte +0x0 */
    unsigned long pad12 : 1; /* bit 27, byte +0x0 */
    unsigned long DIMX13 : 3; /* bit 28, byte +0x0 */
    unsigned long pad13 : 1; /* bit 31, byte +0x0 */
    unsigned long DIMX20 : 3; /* bit 32, byte +0x0 */
    unsigned long pad20 : 1; /* bit 35, byte +0x0 */
    unsigned long DIMX21 : 3; /* bit 36, byte +0x0 */
    unsigned long pad21 : 1; /* bit 39, byte +0x0 */
    unsigned long DIMX22 : 3; /* bit 40, byte +0x0 */
    unsigned long pad22 : 1; /* bit 43, byte +0x0 */
    unsigned long DIMX23 : 3; /* bit 44, byte +0x0 */
    unsigned long pad23 : 1; /* bit 47, byte +0x0 */
    unsigned long DIMX30 : 3; /* bit 48, byte +0x0 */
    unsigned long pad30 : 1; /* bit 51, byte +0x0 */
    unsigned long DIMX31 : 3; /* bit 52, byte +0x0 */
    unsigned long pad31 : 1; /* bit 55, byte +0x0 */
    unsigned long DIMX32 : 3; /* bit 56, byte +0x0 */
    unsigned long pad32 : 1; /* bit 59, byte +0x0 */
    unsigned long DIMX33 : 3; /* bit 60, byte +0x0 */
    unsigned long pad33 : 1; /* bit 63, byte +0x0 */
};

struct anon_10 {
    float x1; /* +0x0 */
    float y1; /* +0x4 */
    float x2; /* +0x8 */
    float y2; /* +0xc */
};

struct anon_11 {
    unsigned int mode; /* +0x0 */
    int count; /* +0x4 */
    unsigned int type; /* +0x8 */
    int indices; /* +0xc */
};

struct anon_12 {
    unsigned int map; /* +0x0 */
    int mapsize; /* +0x4 */
    int values; /* +0x8 */
};

struct anon_13 {
    float x; /* +0x0 */
    float y; /* +0x4 */
};

struct anon_14 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    unsigned int internalFormat; /* +0x8 */
    int x; /* +0xc */
    int y; /* +0x10 */
    int width; /* +0x14 */
    int border; /* +0x18 */
};

struct anon_15 {
    unsigned int pname; /* +0x0 */
    float param; /* +0x4 */
};

struct anon_16 {
    unsigned int fail; /* +0x0 */
    unsigned int zfail; /* +0x4 */
    unsigned int zpass; /* +0x8 */
};

struct anon_17 {
    unsigned long TBP0 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW : 6; /* bit 14, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long TW : 4; /* bit 26, byte +0x0 */
    unsigned long TH : 4; /* bit 30, byte +0x0 */
    unsigned long TCC : 1; /* bit 34, byte +0x0 */
    unsigned long TFX : 2; /* bit 35, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

union anon_18 {
    signed char bData[16]; /* +0x0 */
    unsigned char ubData[16]; /* +0x0 */
    short sData[8]; /* +0x0 */
    unsigned short usData[8]; /* +0x0 */
    int iData[4]; /* +0x0 */
    unsigned int uiData[4]; /* +0x0 */
    long i64Data[2]; /* +0x0 */
    unsigned long u64Data[2]; /* +0x0 */
    float fData[4]; /* +0x0 */
    double dData[2]; /* +0x0 */
};

struct anon_20 {
    float red; /* +0x0 */
    float green; /* +0x4 */
    float blue; /* +0x8 */
    float alpha; /* +0xc */
};

struct anon_21 {
    unsigned int mask; /* +0x0 */
};

struct anon_22 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_23 {
    unsigned int pname; /* +0x0 */
    int param; /* +0x4 */
};

struct anon_24 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    unsigned int internalFormat; /* +0x8 */
    int x; /* +0xc */
    int y; /* +0x10 */
    int width; /* +0x14 */
    int height; /* +0x18 */
    int border; /* +0x1c */
};

struct anon_25 {
    unsigned int mode; /* +0x0 */
};

struct anon_26 {
    unsigned int coord; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_30 {
    unsigned long NLOOP : 15; /* bit 0, byte +0x0 */
    unsigned long EOP : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long id : 14; /* bit 32, byte +0x0 */
    unsigned long PRE : 1; /* bit 46, byte +0x0 */
    unsigned long PRIM : 11; /* bit 47, byte +0x0 */
    unsigned long FLG : 2; /* bit 58, byte +0x0 */
    unsigned long NREG : 4; /* bit 60, byte +0x0 */
    unsigned long REGS0 : 4; /* bit 0, byte +0x8 */
    unsigned long REGS1 : 4; /* bit 4, byte +0x8 */
    unsigned long REGS2 : 4; /* bit 8, byte +0x8 */
    unsigned long REGS3 : 4; /* bit 12, byte +0x8 */
    unsigned long REGS4 : 4; /* bit 16, byte +0x8 */
    unsigned long REGS5 : 4; /* bit 20, byte +0x8 */
    unsigned long REGS6 : 4; /* bit 24, byte +0x8 */
    unsigned long REGS7 : 4; /* bit 28, byte +0x8 */
    unsigned long REGS8 : 4; /* bit 32, byte +0x8 */
    unsigned long REGS9 : 4; /* bit 36, byte +0x8 */
    unsigned long REGS10 : 4; /* bit 40, byte +0x8 */
    unsigned long REGS11 : 4; /* bit 44, byte +0x8 */
    unsigned long REGS12 : 4; /* bit 48, byte +0x8 */
    unsigned long REGS13 : 4; /* bit 52, byte +0x8 */
    unsigned long REGS14 : 4; /* bit 56, byte +0x8 */
    unsigned long REGS15 : 4; /* bit 60, byte +0x8 */
};

struct tagGLprimbuf {
    tagGLprimbuf* pNext; /* +0x0 */
    unsigned int nCount; /* +0x4 */
    unsigned char bEOP; /* +0x8 */
    unsigned char* pCode; /* +0xc */
    float (*pData)[4]; /* +0x10 */
    int* pTexUnit; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    _sceDmaTag tagDma; /* +0x20 */
    anon_30 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_27 {
    int x; /* +0x0 */
    int y; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
    unsigned int type; /* +0x10 */
};

struct anon_28 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int xoffset; /* +0x8 */
    int yoffset; /* +0xc */
    int width; /* +0x10 */
    int height; /* +0x14 */
    unsigned int format; /* +0x18 */
    unsigned int type; /* +0x1c */
    int pixels; /* +0x20 */
};

struct anon_29 {
    unsigned int op; /* +0x0 */
    float value; /* +0x4 */
};

struct anon_31 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_32 {
    unsigned int face; /* +0x0 */
    unsigned int mode; /* +0x4 */
};

struct anon_33 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_34 {
    int x; /* +0x0 */
    int y; /* +0x4 */
    int z; /* +0x8 */
};

struct anon_35 {
    unsigned int face; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int param; /* +0x8 */
};

struct anon_36 {
    unsigned int mask; /* +0x0 */
};

struct anon_37 {
    int x; /* +0x0 */
    int y; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
};

struct anon_38 {
    unsigned int target; /* +0x0 */
    unsigned int format; /* +0x4 */
    unsigned int type; /* +0x8 */
    int data; /* +0xc */
};

struct anon_39 {
    int x1; /* +0x0 */
    int y1; /* +0x4 */
    int x2; /* +0x8 */
    int y2; /* +0xc */
};

struct anon_40 {
    unsigned int target; /* +0x0 */
    unsigned int texture; /* +0x4 */
};

struct anon_41 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_42 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_43 {
    unsigned int mode; /* +0x0 */
    int i1; /* +0x4 */
    int i2; /* +0x8 */
};

struct anon_44 {
    double u1; /* +0x0 */
    double u2; /* +0x8 */
    double v1; /* +0x10 */
    double v2; /* +0x18 */
    unsigned int target; /* +0x20 */
    int ustride; /* +0x24 */
    int uorder; /* +0x28 */
    int vstride; /* +0x2c */
    int vorder; /* +0x30 */
    int points; /* +0x34 */
};

struct anon_45 {
    short x; /* +0x0 */
    short y; /* +0x2 */
};

struct anon_46 {
    int x; /* +0x0 */
    int y; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
};

struct anon_47 {
    unsigned int pname; /* +0x0 */
    int params; /* +0x4 */
};

struct anon_143 {
    unsigned long SBP : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long SBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long SPSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long DBP : 14; /* bit 32, byte +0x0 */
    unsigned long pad46 : 2; /* bit 46, byte +0x0 */
    unsigned long DBW : 6; /* bit 48, byte +0x0 */
    unsigned long pad54 : 2; /* bit 54, byte +0x0 */
    unsigned long DPSM : 6; /* bit 56, byte +0x0 */
    unsigned long pad62 : 2; /* bit 62, byte +0x0 */
};

struct anon_165 {
    unsigned long SSAX : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SSAY : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long DSAX : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long DSAY : 11; /* bit 48, byte +0x0 */
    unsigned long DIR : 2; /* bit 59, byte +0x0 */
    unsigned long pad61 : 3; /* bit 61, byte +0x0 */
};

struct anon_180 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_158 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_30 gifTag; /* +0x0 */
    anon_143 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_165 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_180 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_158 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_150 {
    unsigned long pad00; /* +0x0 */
};

struct anon_66 {
    unsigned long LCM : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 1; /* bit 1, byte +0x0 */
    unsigned long MXL : 3; /* bit 2, byte +0x0 */
    unsigned long MMAG : 1; /* bit 5, byte +0x0 */
    unsigned long MMIN : 3; /* bit 6, byte +0x0 */
    unsigned long MTBA : 1; /* bit 9, byte +0x0 */
    unsigned long pad10 : 9; /* bit 10, byte +0x0 */
    unsigned long L : 2; /* bit 19, byte +0x0 */
    unsigned long pad21 : 11; /* bit 21, byte +0x0 */
    unsigned long K : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_188 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_178 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_30 gifTag; /* +0x0 */
    anon_150 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_17 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_66 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_188 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_31 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_178 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct tagGLcontext {
    unsigned int nEnableBits; /* +0x0 */
    float fPointSize; /* +0x4 */
    int iLineFactor; /* +0x8 */
    unsigned short nLineMask; /* +0xc */
    float fLineWidth; /* +0x10 */
    unsigned int eCullFaceMode; /* +0x14 */
    unsigned int eFrontFaceMode; /* +0x18 */
    unsigned int ePolygonMode[2]; /* +0x1c */
    unsigned char aPolygonMask[128]; /* +0x24 */
    unsigned int eClippingFunction; /* +0xa4 */
    unsigned int eSPRMode; /* +0xa8 */
    unsigned char bSPRSynchronization; /* +0xac */
    unsigned int eTexConvMode; /* +0xb0 */
    unsigned int eClutConvMode; /* +0xb4 */
    unsigned int eTexUserMaintainMode; /* +0xb8 */
    unsigned int uiMotionBlurIntensity; /* +0xbc */
    unsigned short iAccumDepth; /* +0xc0 */
    unsigned char bAlphaChannelReduce; /* +0xc2 */
    unsigned int uiCurrentDmaBuffer; /* +0xc4 */
    unsigned short usDontUpdateBits; /* +0xc8 */
    unsigned int uiFastPathBits; /* +0xcc */
    unsigned int uiDmaOmitDataBits; /* +0xd0 */
    unsigned int uiBoundingSphereBits; /* +0xd4 */
    unsigned int uiStaticDisplayListMaxSize; /* +0xd8 */
    unsigned int uiStaticDisplayListBits; /* +0xdc */
    signed char ucSDLObjectReserveSize; /* +0xe0 */
    unsigned char _extractor_padding_08[15]; /* explicit retail gap; +0xe1..0xef */
    float vScissorBox[4]; /* +0xf0 */
    float fIndexClearValue; /* +0x100 */
    unsigned int eAlphaTestFunc; /* +0x104 */
    float fAlphaTestRef; /* +0x108 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x10c..0x10f */
    float vAccumClearValue[4]; /* +0x110 */
    unsigned int eBlendSrcFactor; /* +0x120 */
    unsigned int eBlendDstFactor; /* +0x124 */
    unsigned int eDrawBuffer; /* +0x128 */
    unsigned int eBufferReadMode; /* +0x12c */
    float vColorClearValue[4]; /* +0x130 */
    unsigned char abColorMask[4]; /* +0x140 */
    unsigned int eDepthFunc; /* +0x144 */
    float fDepthClearValue; /* +0x148 */
    unsigned char eDepthWriteMask; /* +0x14c */
    unsigned int eStencilFunc; /* +0x150 */
    int iStencilRef; /* +0x154 */
    unsigned int nStencilValueMask; /* +0x158 */
    unsigned int nStencilWriteMask; /* +0x15c */
    unsigned int eOpFail; /* +0x160 */
    unsigned int eOpZFail; /* +0x164 */
    unsigned int eOpZPass; /* +0x168 */
    int iStencilClearValue; /* +0x16c */
    unsigned int eLogicOpCode; /* +0x170 */
    unsigned int nLightBits; /* +0x174 */
    unsigned int bPointLighting; /* +0x178 */
    unsigned int nTextureEnableBits; /* +0x17c */
    tag_GLtexture_set TextureSet[2]; /* +0x180 */
    tag_GLtexture_set* pCurTexture; /* +0x240 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x244..0x24f */
    tagGsLoadImage stGsLoadImage; /* +0x250 */
    tagGsSetTex astGsSetTex[2]; /* +0x2a0 */
    tagGsSetTex* pstCurGsSetTex; /* +0x380 */
    unsigned int anCurTexName1D[2]; /* +0x384 */
    unsigned int anCurTexName2D[2]; /* +0x38c */
    unsigned int nCurTexNameCube; /* +0x394 */
    tagGLtexname aTexName[512]; /* +0x398 */
    unsigned int eTexLastBindTarget; /* +0x3b98 */
    unsigned int nTexLastBindName; /* +0x3b9c */
    int iMaxTexBlockCount; /* +0x3ba0 */
    tagGLtexblock aBlockMap[604]; /* +0x3ba4 */
    unsigned int nTexMemBegin; /* +0x4514 */
    unsigned int nTexMemEnd; /* +0x4518 */
    int aTexLevelCount[10]; /* +0x451c */
    tagGLtexindex aTexLevelIndex[1203]; /* +0x4544 */
    int iClutSize; /* +0x5810 */
    unsigned char bClutResident; /* +0x5814 */
    int clut; /* +0x5818 */
    unsigned char bMatrixChanged; /* +0x581c */
    unsigned char bBSParamChanged; /* +0x581d */
    unsigned char bLightsChanged; /* +0x581e */
    unsigned char bMaterialChanged; /* +0x581f */
    unsigned char bFogChanged; /* +0x5820 */
    unsigned char bCullfaceChanged; /* +0x5821 */
    unsigned int eOldBeginMode; /* +0x5824 */
    unsigned char abTex1DChanged[2]; /* +0x5828 */
    unsigned char abTex2DChanged[2]; /* +0x582a */
    unsigned char bTexCubeChanged; /* +0x582c */
    int pfnLastCall; /* +0x5830 */
    unsigned int nEvaluatorBits; /* +0x5834 */
    unsigned char bNeedNormal; /* +0x5838 */
    tag_GLlight Lights[8]; /* +0x5840 */
    unsigned char bLocalViewer; /* +0x5bc0 */
    unsigned char bLightModelTwoSide; /* +0x5bc1 */
    unsigned char _extractor_padding_09[14]; /* explicit retail gap; +0x5bc2..0x5bcf */
    float vAmbient[4]; /* +0x5bd0 */
    unsigned int eColorControl; /* +0x5be0 */
    unsigned char bLightModelDiffuseOnly; /* +0x5be4 */
    tag_GLmaterial Materials[2]; /* +0x5bf0 */
    unsigned int eColorMaterialFace; /* +0x5c90 */
    unsigned int eColorMaterialMode; /* +0x5c94 */
    unsigned int eShadeModel; /* +0x5c98 */
    unsigned int eFogMode; /* +0x5c9c */
    int ivFogColor[4]; /* +0x5ca0 */
    float fFogDensity; /* +0x5cb0 */
    float fFogLinearStart; /* +0x5cb4 */
    float fFogLinearEnd; /* +0x5cb8 */
    float fFogIndex; /* +0x5cbc */
    unsigned int eHintPerspectiveCorrection; /* +0x5cc0 */
    unsigned int eHintSmoothPoint; /* +0x5cc4 */
    unsigned int eHintSmoothLine; /* +0x5cc8 */
    unsigned int eHintSmoothPolygon; /* +0x5ccc */
    unsigned int eHintFog; /* +0x5cd0 */
    unsigned int uiListBase; /* +0x5cd4 */
    tagListData* pCurListData; /* +0x5cd8 */
    tagGLlistcalls* pCurListCalls; /* +0x5cdc */
    tagGLlistcalls* pPreListCalls; /* +0x5ce0 */
    tagGLprimbuf* pCurPrimBuf; /* +0x5ce4 */
    anon_64* pCurParamBegin; /* +0x5ce8 */
    tagGLprimbuf** ppCurPrimBufHead; /* +0x5cec */
    float (*pCurListVData)[4]; /* +0x5cf0 */
    int pCurListVCode; /* +0x5cf4 */
    int pCurListTexUnit; /* +0x5cf8 */
    tagGLlistpool ListPool; /* +0x5cfc */
    unsigned int nClientEnableBits; /* +0x5f08 */
    tagGLArrayInfo VertexArray; /* +0x5f0c */
    tagGLArrayInfo ColorArray[2]; /* +0x5f1c */
    tagGLArrayInfo NormalArray; /* +0x5f3c */
    tagGLArrayInfo TexArray[2]; /* +0x5f4c */
    tagGLArrayInfo IndexArray; /* +0x5f6c */
    tagGLArrayInfo EdgeFlagArray; /* +0x5f7c */
    unsigned int iCurClientTextureSet; /* +0x5f8c */
    unsigned int iFrameCount; /* +0x5f90 */
    unsigned int iDepthBuffer; /* +0x5f94 */
    unsigned int iDepthBufferBitDepth; /* +0x5f98 */
    unsigned int iFrameBufferBitDepth; /* +0x5f9c */
    unsigned int iFrameBuffer0; /* +0x5fa0 */
    unsigned int iFrameBuffer1; /* +0x5fa4 */
    unsigned int iFrameBufferFront; /* +0x5fa8 */
    unsigned int iFrameBufferBack; /* +0x5fac */
    int iPackAlignment; /* +0x5fb0 */
    unsigned char bFrameMode; /* +0x5fb4 */
    int iMipMapCoeff; /* +0x5fb8 */
    int iAlignMask; /* +0x5fbc */
    unsigned char bMapColor; /* +0x5fc0 */
    unsigned char bMapStencil; /* +0x5fc1 */
    int iIndexShift; /* +0x5fc4 */
    int iIndexOffset; /* +0x5fc8 */
    float fRedBias; /* +0x5fcc */
    float fRedScale; /* +0x5fd0 */
    float fGreenBias; /* +0x5fd4 */
    float fGreenScale; /* +0x5fd8 */
    float fBlueBias; /* +0x5fdc */
    float fBlueScale; /* +0x5fe0 */
    float fAlphaBias; /* +0x5fe4 */
    float fAlphaScale; /* +0x5fe8 */
    float fDepthBias; /* +0x5fec */
    float fDepthScale; /* +0x5ff0 */
    float fPixelZoomX; /* +0x5ff4 */
    float fPixelZoomY; /* +0x5ff8 */
    unsigned int nClipBits; /* +0x5ffc */
    int iMaxClipPlanes; /* +0x6000 */
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x6004..0x600f */
    float avClipPlane[6][4]; /* +0x6010 */
    unsigned int eMatrixMode; /* +0x6070 */
    float (*pCurMatrix)[4][4]; /* +0x6074 */
    float (*pCurStack)[4][4]; /* +0x6078 */
    int piCurStackDepth; /* +0x607c */
    float ViewOrg[2]; /* +0x6080 */
    unsigned char _extractor_padding_10[8]; /* explicit retail gap; +0x6088..0x608f */
    float ViewPort[4]; /* +0x6090 */
    float DepthRange[2]; /* +0x60a0 */
    unsigned char _extractor_padding_11[8]; /* explicit retail gap; +0x60a8..0x60af */
    float vacurColor[2][4]; /* +0x60b0 */
    float (*pvcurColor)[4]; /* +0x60d0 */
    unsigned char _extractor_padding_03[12]; /* implicitly added by extractor; +0x60d4..0x60df */
    float vcurNormal[4]; /* +0x60e0 */
    float vacurTexCoords[2][4]; /* +0x60f0 */
    unsigned int iCurTextureSet; /* +0x6110 */
    float (*pvcurTextCoord)[4]; /* +0x6114 */
    unsigned char bFinalCompile; /* +0x6118 */
    unsigned char _extractor_padding_12[7]; /* explicit retail gap; +0x6119..0x611f */
    float valistColor[2][4]; /* +0x6120 */
    float (*pvlistColor)[4]; /* +0x6140 */
    unsigned char _extractor_padding_04[12]; /* implicitly added by extractor; +0x6144..0x614f */
    float vlistNormal[4]; /* +0x6150 */
    float valistTexCoords[2][4]; /* +0x6160 */
    unsigned int ilistTexSet; /* +0x6180 */
    float (*pvlistTexCoord)[4]; /* +0x6184 */
    unsigned char bRasterPosValid; /* +0x6188 */
    float fRasterPos[4]; /* +0x618c */
    float fRasterDistance; /* +0x619c */
    float fRasterColor[2][4]; /* +0x61a0 */
    float RasterMultiTexCoords[2][4]; /* +0x61c0 */
    float (*pvRasterTexCoord)[4]; /* +0x61e0 */
    unsigned char bEdgeFlag; /* +0x61e4 */
    unsigned char _extractor_padding_13[11]; /* explicit retail gap; +0x61e5..0x61ef */
    float mFrustumNormal[4][4]; /* +0x61f0 */
    float mGuardBandNormal[4][4]; /* +0x6230 */
    float vZNearFar[4]; /* +0x6270 */
    float vObjectBS[4]; /* +0x6280 */
    float (*pfvPackaeBSs)[4]; /* +0x6290 */
    int iPackageBSIndex; /* +0x6294 */
    float faObjectBoundingBox[6]; /* +0x6298 */
    float ModelViewMatrix[4][4]; /* +0x62b0 */
    float NormalMatrix[4][4]; /* +0x62f0 */
    unsigned int nModelViewStackDepth; /* +0x6330 */
    unsigned char _extractor_padding_05[12]; /* implicitly added by extractor; +0x6334..0x633f */
    float ModelViewStack[16][4][4]; /* +0x6340 */
    float ProjectionMatrix[4][4]; /* +0x6740 */
    float GuardBandProjectionMatrix[4][4]; /* +0x6780 */
    unsigned int nProjectionStackDepth; /* +0x67c0 */
    unsigned char _extractor_padding_06[12]; /* implicitly added by extractor; +0x67c4..0x67cf */
    float ProjectionStack[4][4][4]; /* +0x67d0 */
    float NearFarStack[4][2]; /* +0x68d0 */
    float TextureMatrix[2][4][4]; /* +0x68f0 */
    unsigned int nTextureStackDepths[2]; /* +0x6970 */
    unsigned char _extractor_padding_14[8]; /* explicit retail gap; +0x6978..0x697f */
    float TextureStacks[2][4][4][4]; /* +0x6980 */
    float (*pTextureMatrix)[4][4]; /* +0x6b80 */
    int pnTextureStackDepth; /* +0x6b84 */
    float (*pTextureStack)[4][4]; /* +0x6b88 */
    unsigned int eBeginMode; /* +0x6b8c */
    unsigned char bInBeginEndPair; /* +0x6b90 */
    unsigned char bInDisplayListExecution; /* +0x6b91 */
    int iBufLimit; /* +0x6b94 */
    int iBufCount; /* +0x6b98 */
    float (*pVBuf)[4]; /* +0x6b9c */
    float (*pCBuf)[4]; /* +0x6ba0 */
    float (*pNBuf)[4]; /* +0x6ba4 */
    float (*pTBuf)[4]; /* +0x6ba8 */
    float (*pCBuf_b)[4]; /* +0x6bac */
    float (*pTBuf_b)[4]; /* +0x6bb0 */
    float (*pVIFDMABuf)[4]; /* +0x6bb4 */
    float (*pVIFDMABufUnaligned)[4]; /* +0x6bb8 */
    float (*pVIFInBuf)[4]; /* +0x6bbc */
    float (*pVIFOutBuf)[4]; /* +0x6bc0 */
    float (*pVIFIBufTail)[4]; /* +0x6bc4 */
    float (*pVIFOBufTail)[4]; /* +0x6bc8 */
    int iLightModel; /* +0x6bcc */
    _sceDmaTag* pVU1_DMA_parameters; /* +0x6bd0 */
    _sceDmaTag* pVU1_DMA_buf0; /* +0x6bd4 */
    _sceDmaTag* pVU1_DMA_buf1; /* +0x6bd8 */
    float (*pmClipping)[4][4]; /* +0x6bdc */
    float (*pmNormal)[4][4]; /* +0x6be0 */
    float (*pmClippingScreen)[4][4]; /* +0x6be4 */
    float (*pmLocalScreen)[4][4]; /* +0x6be8 */
    float (*pmModelView)[4][4]; /* +0x6bec */
    float (*pvClampLimit)[4]; /* +0x6bf0 */
    int (*pClippingFlags)[4]; /* +0x6bf4 */
    anon_30* pGifTagFan; /* +0x6bf8 */
    float (*pmD)[4][4]; /* +0x6bfc */
    float (*pmVP)[4][4]; /* +0x6c00 */
    float (*pmS)[4][4]; /* +0x6c04 */
    float (*pmh)[4][4]; /* +0x6c08 */
    float (*pvAmbient)[4]; /* +0x6c0c */
    float (*pvEmission)[4]; /* +0x6c10 */
    float (*pvScreenScale)[4]; /* +0x6c14 */
    float (*pvColorRange)[4]; /* +0x6c18 */
    int pfAlpha; /* +0x6c1c */
    int pfShininess; /* +0x6c20 */
    int pnColorMatMasks; /* +0x6c24 */
    int pbFogging; /* +0x6c28 */
    int peFogMode; /* +0x6c2c */
    int pfFogDensity; /* +0x6c30 */
    int pfFogLinearStart; /* +0x6c34 */
    int pfFogLinearEnd; /* +0x6c38 */
    int pbTriangleFan; /* +0x6c3c */
    int pnClipMask; /* +0x6c40 */
    int piClipStep; /* +0x6c44 */
    int pbNormalize; /* +0x6c48 */
    int piReturnAddress; /* +0x6c4c */
    int piEntryAddress; /* +0x6c50 */
    int peClippingMode; /* +0x6c54 */
    int peUseClippingMode; /* +0x6c58 */
    anon_30* pGifTagBuf0; /* +0x6c5c */
    anon_30* pGifTagBuf1; /* +0x6c60 */
    int iCurBuf; /* +0x6c64 */
    float (*pVBuf0)[4]; /* +0x6c68 */
    float (*pNBuf0)[4]; /* +0x6c6c */
    float (*pCBuf0)[4]; /* +0x6c70 */
    float (*pTBuf0)[4]; /* +0x6c74 */
    float (*pCBuf0_b)[4]; /* +0x6c78 */
    float (*pTBuf0_b)[4]; /* +0x6c7c */
    float (*pVBuf1)[4]; /* +0x6c80 */
    float (*pNBuf1)[4]; /* +0x6c84 */
    float (*pCBuf1)[4]; /* +0x6c88 */
    float (*pTBuf1)[4]; /* +0x6c8c */
    float (*pCBuf1_b)[4]; /* +0x6c90 */
    float (*pTBuf1_b)[4]; /* +0x6c94 */
    tagstVIFCode* pMSCAL; /* +0x6c98 */
    unsigned char _extractor_padding_07[4]; /* implicitly added by extractor; +0x6c9c..0x6c9f */
    unsigned char VU1Package[10000]; /* +0x6ca0 */
};

struct anon_48 {
    int factor; /* +0x0 */
    unsigned short pattern; /* +0x4 */
};

struct anon_49 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int components; /* +0x8 */
    int width; /* +0xc */
    int height; /* +0x10 */
    int border; /* +0x14 */
    unsigned int format; /* +0x18 */
    unsigned int type; /* +0x1c */
    int pixels; /* +0x20 */
};

struct anon_50 {
    unsigned int face; /* +0x0 */
    unsigned int mode; /* +0x4 */
};

struct anon_51 {
    unsigned int map; /* +0x0 */
    int mapsize; /* +0x4 */
    int values; /* +0x8 */
};

struct anon_52 {
    unsigned int face; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float param; /* +0x8 */
};

struct anon_53 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_54 {
    unsigned int pname; /* +0x0 */
    int param; /* +0x4 */
};

struct anon_55 {
    float u; /* +0x0 */
    float v; /* +0x4 */
};

struct anon_56 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_57 {
    short x; /* +0x0 */
    short y; /* +0x2 */
    short z; /* +0x4 */
};

struct anon_58 {
    short x1; /* +0x0 */
    short y1; /* +0x2 */
    short x2; /* +0x4 */
    short y2; /* +0x6 */
};

struct anon_59 {
    unsigned int map; /* +0x0 */
    int mapsize; /* +0x4 */
    int values; /* +0x8 */
};

struct anon_60 {
    unsigned int func; /* +0x0 */
    float ref; /* +0x4 */
};

struct anon_61 {
    unsigned int light; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int param; /* +0x8 */
};

struct anon_62 {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct anon_63 {
    unsigned int list; /* +0x0 */
    unsigned int mode; /* +0x4 */
};

struct anon_64 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_65 {
    unsigned int sfactor; /* +0x0 */
    unsigned int dfactor; /* +0x4 */
};

struct anon_67 {
    int n; /* +0x0 */
    int textures; /* +0x4 */
    int priorities; /* +0x8 */
};

struct anon_68 {
    int i; /* +0x0 */
    int j; /* +0x4 */
};

struct anon_69 {
    unsigned int pname; /* +0x0 */
    int params; /* +0x4 */
};

struct anon_70 {
    unsigned int pname; /* +0x0 */
    int params; /* +0x4 */
};

struct anon_71 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float param; /* +0x8 */
};

struct anon_72 {
    unsigned long PRIM : 3; /* bit 0, byte +0x0 */
    unsigned long IIP : 1; /* bit 3, byte +0x0 */
    unsigned long TME : 1; /* bit 4, byte +0x0 */
    unsigned long FGE : 1; /* bit 5, byte +0x0 */
    unsigned long ABE : 1; /* bit 6, byte +0x0 */
    unsigned long AA1 : 1; /* bit 7, byte +0x0 */
    unsigned long FST : 1; /* bit 8, byte +0x0 */
    unsigned long CTXT : 1; /* bit 9, byte +0x0 */
    unsigned long FIX : 1; /* bit 10, byte +0x0 */
    unsigned long pad11 : 53; /* bit 11, byte +0x0 */
};

struct anon_73 {
    int i; /* +0x0 */
};

struct anon_74 {
    unsigned int pname; /* +0x0 */
    int param; /* +0x4 */
};

struct anon_75 {
    double zNear; /* +0x0 */
    double zFar; /* +0x8 */
};

struct anon_76 {
    float x; /* +0x0 */
    float y; /* +0x4 */
    float z; /* +0x8 */
};

struct anon_77 {
    unsigned int light; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float param; /* +0x8 */
};

struct anon_78 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_79 {
    unsigned int coord; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float param; /* +0x8 */
};

struct anon_80 {
    quad vObjectBS; /* +0x0 */
    unsigned int mode; /* +0x10 */
    int first; /* +0x14 */
    int count; /* +0x18 */
    float (*pBuf)[4]; /* +0x1c */
    int packageCount; /* +0x20 */
};

struct anon_81 {
    unsigned int mask; /* +0x0 */
};

struct anon_82 {
    double left; /* +0x0 */
    double right; /* +0x8 */
    double bottom; /* +0x10 */
    double top; /* +0x18 */
    double zNear; /* +0x20 */
    double zFar; /* +0x28 */
};

struct anon_83 {
    int width; /* +0x0 */
    int height; /* +0x4 */
    float xorig; /* +0x8 */
    float yorig; /* +0xc */
    float xmove; /* +0x10 */
    float ymove; /* +0x14 */
    int bitmap; /* +0x18 */
};

struct anon_84 {
    unsigned int mode; /* +0x0 */
};

struct anon_85 {
    unsigned int name; /* +0x0 */
};

struct anon_86 {
    unsigned int base; /* +0x0 */
};

struct anon_87 {
    float width; /* +0x0 */
};

struct anon_88 {
    int un; /* +0x0 */
    float u1; /* +0x4 */
    float u2; /* +0x8 */
};

struct anon_89 {
    unsigned int plane; /* +0x0 */
    int equation; /* +0x4 */
};

struct anon_90 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int xoffset; /* +0x8 */
    int yoffset; /* +0xc */
    int x; /* +0x10 */
    int y; /* +0x14 */
    int width; /* +0x18 */
    int height; /* +0x1c */
};

struct anon_91 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int xoffset; /* +0x8 */
    int x; /* +0xc */
    int y; /* +0x10 */
    int width; /* +0x14 */
};

struct anon_92 {
    float factor; /* +0x0 */
    float units; /* +0x4 */
};

struct anon_93 {
    int s; /* +0x0 */
};

struct anon_94 {
    unsigned int target; /* +0x0 */
    float u1; /* +0x4 */
    float u2; /* +0x8 */
    int ustride; /* +0xc */
    int uorder; /* +0x10 */
    float v1; /* +0x14 */
    float v2; /* +0x18 */
    int vstride; /* +0x1c */
    int vorder; /* +0x20 */
    int points; /* +0x24 */
};

struct anon_95 {
    unsigned int mode; /* +0x0 */
    int i1; /* +0x4 */
    int i2; /* +0x8 */
    int j1; /* +0xc */
    int j2; /* +0x10 */
};

struct anon_96 {
    float c; /* +0x0 */
};

struct anon_97 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_98 {
    double depth; /* +0x0 */
};

struct anon_99 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_100 {
    unsigned int func; /* +0x0 */
    int ref; /* +0x4 */
    unsigned int mask; /* +0x8 */
};

struct anon_101 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float param; /* +0x8 */
};

struct anon_102 {
    unsigned char pad00 : 3; /* bit 0, byte +0x0 */
    unsigned char IIP : 1; /* bit 3, byte +0x0 */
    unsigned char TME : 1; /* bit 4, byte +0x0 */
    unsigned char FGE : 1; /* bit 5, byte +0x0 */
    unsigned char ABE : 1; /* bit 6, byte +0x0 */
    unsigned char AA1 : 1; /* bit 7, byte +0x0 */
    unsigned char FST : 1; /* bit 8, byte +0x1 */
    unsigned char CTXT : 1; /* bit 9, byte +0x1 */
    unsigned char FIX : 1; /* bit 10, byte +0x1 */
    unsigned char pad11 : 5; /* bit 11, byte +0x1 */
    unsigned char _extractor_padding_anon102[6]; /* +0x2..0x7 */
};

struct anon_103 {
    unsigned int coord; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int param; /* +0x8 */
};

struct anon_104 {
    int size; /* +0x0 */
    unsigned int type; /* +0x4 */
    int stride; /* +0x8 */
    int pointer; /* +0xc */
};

struct anon_105 {
    unsigned int pname; /* +0x0 */
    int params; /* +0x4 */
};

struct anon_126 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_179 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_187 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_145 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_116 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_129 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_139 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_114 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_157 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_155 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_119 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_120 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_190 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_182 {
    unsigned short ATE : 1; /* bit 0, byte +0x0 */
    unsigned short ATST : 3; /* bit 1, byte +0x0 */
    unsigned short AREF : 8; /* bit 4, byte +0x0 */
    unsigned short AFAIL : 2; /* bit 12, byte +0x0 */
    unsigned short DATE : 1; /* bit 14, byte +0x0 */
    unsigned short DATM : 1; /* bit 15, byte +0x0 */
    unsigned char ZTE : 1; /* bit 16, byte +0x2 */
    unsigned char ZTST : 2; /* bit 17, byte +0x2 */
    unsigned char pad19 : 5; /* bit 19, byte +0x2 */
    unsigned char _extractor_padding_00[4];
};

struct anon_128 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_169 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_173 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_185 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagGScontext {
    anon_72 PRIM; /* +0x0 */
    anon_126 RGBAQ; /* +0x8 */
    anon_179 ST; /* +0x10 */
    anon_187 UV; /* +0x18 */
    anon_42 XYZF2; /* +0x20 */
    anon_33 XYZ2; /* +0x28 */
    anon_17 TEX0_1; /* +0x30 */
    anon_17 TEX0_2; /* +0x38 */
    anon_178 CLAMP_1; /* +0x40 */
    anon_178 CLAMP_2; /* +0x48 */
    anon_145 FOG; /* +0x50 */
    anon_42 XYZF3; /* +0x58 */
    anon_33 XYZ3; /* +0x60 */
    anon_66 TEX1_1; /* +0x68 */
    anon_66 TEX1_2; /* +0x70 */
    anon_99 TEX2_1; /* +0x78 */
    anon_99 TEX2_2; /* +0x80 */
    anon_2 XYOFFSET_1; /* +0x88 */
    anon_2 XYOFFSET_2; /* +0x90 */
    anon_116 PRMODECONT; /* +0x98 */
    anon_102 PRMODE; /* +0xa0 */
    anon_129 TEXCLUT; /* +0xa8 */
    anon_139 SCANMSK; /* +0xb0 */
    anon_188 MIPTBP1_1; /* +0xb8 */
    anon_188 MIPTBP1_2; /* +0xc0 */
    anon_31 MIPTBP2_1; /* +0xc8 */
    anon_31 MIPTBP2_2; /* +0xd0 */
    anon_114 TEXA; /* +0xd8 */
    anon_157 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_155 SCISSOR_1; /* +0xf0 */
    anon_155 SCISSOR_2; /* +0xf8 */
    anon_119 ALPHA_1; /* +0x100 */
    anon_119 ALPHA_2; /* +0x108 */
    anon_9 DIMX; /* +0x110 */
    anon_120 DTHE; /* +0x118 */
    anon_190 COLCLAMP; /* +0x120 */
    anon_182 TEST_1; /* +0x128 */
    anon_182 TEST_2; /* +0x130 */
    anon_56 PABE; /* +0x138 */
    anon_128 FBA_1; /* +0x140 */
    anon_128 FBA_2; /* +0x148 */
    anon_169 FRAME_1; /* +0x150 */
    anon_169 FRAME_2; /* +0x158 */
    anon_53 ZBUF_1; /* +0x160 */
    anon_53 ZBUF_2; /* +0x168 */
    anon_143 BITBLTBUF; /* +0x170 */
    anon_165 TRXPOS; /* +0x178 */
    anon_180 TRXREG; /* +0x180 */
    anon_158 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_173 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_185 LABEL; /* +0x1a8 */
    unsigned long ModFlgs; /* +0x1b0 */
    unsigned long GlobalModFlgs; /* +0x1b8 */
    anon_18 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_18* pqCurrent; /* +0x2224 */
    anon_30* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct anon_106 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_107 {
    int m; /* +0x0 */
};

struct anon_108 {
    unsigned int mode; /* +0x0 */
};

struct anon_109 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int param; /* +0x8 */
};

struct anon_110 {
    float token; /* +0x0 */
};

struct anon_111 {
    int n; /* +0x0 */
    unsigned int type; /* +0x4 */
    int lists; /* +0x8 */
};

struct anon_112 {
    float x; /* +0x0 */
    float y; /* +0x4 */
    float z; /* +0x8 */
};

struct anon_113 {
    int un; /* +0x0 */
    float u1; /* +0x4 */
    float u2; /* +0x8 */
    int vn; /* +0xc */
    float v1; /* +0x10 */
    float v2; /* +0x14 */
};

struct anon_115 {
    unsigned int face; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_117 {
    int m; /* +0x0 */
};

struct anon_118 {
    unsigned int light; /* +0x0 */
    unsigned int pname; /* +0x4 */
    float params[4]; /* +0x8 */
};

struct anon_121 {
    unsigned int target; /* +0x0 */
    int start; /* +0x4 */
    int count; /* +0x8 */
    int width; /* +0xc */
    unsigned int format; /* +0x10 */
    unsigned int type; /* +0x14 */
    int data; /* +0x18 */
};

struct anon_122 {
    unsigned int coord; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_123 {
    unsigned int target; /* +0x0 */
    unsigned int mode; /* +0x4 */
};

struct anon_124 {
    float size; /* +0x0 */
};

struct anon_125 {
    float x; /* +0x0 */
    float y; /* +0x4 */
    float z; /* +0x8 */
    float w; /* +0xc */
};

struct anon_127 {
    unsigned int target; /* +0x0 */
    unsigned int internalFormat; /* +0x4 */
    int width; /* +0x8 */
    unsigned int format; /* +0xc */
    unsigned int type; /* +0x10 */
    int data; /* +0x14 */
};

struct anon_130 {
    int c; /* +0x0 */
};

struct anon_131 {
    float angle; /* +0x0 */
    float x; /* +0x4 */
    float y; /* +0x8 */
    float z; /* +0xc */
};

struct anon_132 {
    unsigned int target; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_133 {
    float x; /* +0x0 */
    float y; /* +0x4 */
    float z; /* +0x8 */
};

struct anon_134 {
    unsigned int face; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_135 {
    unsigned char c; /* +0x0 */
};

struct anon_136 {
    float red; /* +0x0 */
    float green; /* +0x4 */
    float blue; /* +0x8 */
    float alpha; /* +0xc */
};

struct anon_137 {
    int c; /* +0x0 */
};

struct anon_138 {
    unsigned int texture; /* +0x0 */
};

struct anon_140 {
    short c; /* +0x0 */
};

struct anon_141 {
    int c; /* +0x0 */
};

struct anon_142 {
    double left; /* +0x0 */
    double right; /* +0x8 */
    double bottom; /* +0x10 */
    double top; /* +0x18 */
    double zNear; /* +0x20 */
    double zFar; /* +0x28 */
};

struct anon_144 {
    unsigned char flag; /* +0x0 */
};

struct anon_146 {
    int c; /* +0x0 */
};

struct anon_147 {
    unsigned int func; /* +0x0 */
};

struct anon_148 {
    int c; /* +0x0 */
};

struct anon_149 {
    int x; /* +0x0 */
    int y; /* +0x4 */
    int z; /* +0x8 */
    int w; /* +0xc */
};

struct anon_151 {
    unsigned int mode; /* +0x0 */
};

struct anon_152 {
    float c; /* +0x0 */
};

struct anon_153 {
    unsigned int coord; /* +0x0 */
    unsigned int pname; /* +0x4 */
    int params; /* +0x8 */
};

struct anon_154 {
    unsigned char red; /* +0x0 */
    unsigned char green; /* +0x1 */
    unsigned char blue; /* +0x2 */
    unsigned char alpha; /* +0x3 */
};

struct anon_156 {
    unsigned int array; /* +0x0 */
};

struct anon_159 {
    unsigned int cap; /* +0x0 */
};

struct anon_160 {
    int m; /* +0x0 */
};

struct anon_161 {
    int flag; /* +0x0 */
};

struct anon_162 {
    unsigned int mode; /* +0x0 */
};

struct anon_163 {
    unsigned int mode; /* +0x0 */
};

struct anon_164 {
    unsigned char flag; /* +0x0 */
};

struct anon_166 {
    int i; /* +0x0 */
};

struct anon_167 {
    double u1; /* +0x0 */
    double u2; /* +0x8 */
    unsigned int target; /* +0x10 */
    int stride; /* +0x14 */
    int order; /* +0x18 */
    int points; /* +0x1c */
};

struct anon_168 {
    int m; /* +0x0 */
};

struct anon_170 {
    unsigned int list; /* +0x0 */
};

struct anon_171 {
    unsigned int array; /* +0x0 */
};

struct anon_172 {
    unsigned int cap; /* +0x0 */
};

struct anon_174 {
    unsigned int opcode; /* +0x0 */
};

struct anon_175 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int components; /* +0x8 */
    int width; /* +0xc */
    int border; /* +0x10 */
    unsigned int format; /* +0x14 */
    unsigned int type; /* +0x18 */
    int pixels; /* +0x1c */
};

struct anon_176 {
    unsigned int target; /* +0x0 */
    int level; /* +0x4 */
    int xoffset; /* +0x8 */
    int width; /* +0xc */
    unsigned int format; /* +0x10 */
    unsigned int type; /* +0x14 */
    int pixels; /* +0x18 */
};

struct anon_177 {
    unsigned int name; /* +0x0 */
};

struct anon_181 {
    int address; /* +0x0 */
    unsigned int value; /* +0x4 */
    unsigned int pad; /* +0x8 */
    unsigned int mask; /* +0xc */
    unsigned int pad1; /* +0x10 */
};

struct anon_183 {
    int u; /* +0x0 */
};

struct anon_184 {
    int mask; /* +0x0 */
};

struct anon_186 {
    float u; /* +0x0 */
};

struct anon_189 {
    unsigned int mask; /* +0x0 */
};

tagPS2glApiTable g_PS2glApiTableList;
/* The debug record shows this as void; retail returns the saved copy in v0 (void* returns are recorded as void). */
void* PS2glListSaveParam(void* pParam, int cbParam);
void recPS2glFogf(unsigned int pname, float param);
void recPS2glTexEnvf(unsigned int target, unsigned int pname, float param);
void recPS2glTexGenf(unsigned int coord, unsigned int pname, float param);
void recPS2glTexGeni(unsigned int coord, unsigned int pname, int param);
void recPS2glFogi(unsigned int pname, int param);
void recPS2glTexEnvi(unsigned int target, unsigned int pname, int param);
void recPS2glLightModelf(unsigned int pname, float param);
void recPS2glLightModeli(unsigned int pname, int param);
void recPS2glMaterialf(unsigned int face, unsigned int pname, float param);
void recPS2glMateriali(unsigned int face, unsigned int pname, int param);
void recPS2glTexParameterf(unsigned int target, unsigned int pname, float param);
void recPS2glTexParameteri(unsigned int target, unsigned int pname, int param);
tagGLlistnode* PS2glListAllocNode(int cbParams);
void recPS2glVertex4f(float x, float y, float z, float w);
void recPS2glRasterPos2s(short x, short y);
void recPS2glRasterPos2i(int x, int y);
void recPS2glRasterPos2f(float x, float y);
void recPS2glEvalCoord2f(float u, float v);
int pLastBeginParam;
static float vOldGifTag[4];
void plyPS2glGetColorTableParameterfvEXT(anon_78*);
void plyPS2glGetColorTableParameterivEXT(anon_132*);
void plyPS2glGetColorTableEXT(anon_38*);
void plyPS2glColorSubTableEXT(anon_121*);
void plyPS2glColorTableEXT(anon_127*);
void plyPS2glSetGsRegister(anon_181*);
void plyPS2glViewport(anon_37*);
tagGLcontext g_PS2glContext;

void PS2glSaveListCall(unsigned int eCode, float (*pData)[4]);
void PS2glSaveListCallMultiTex(unsigned int eCode, unsigned int texture, float (*pData)[4]);
void plyPS2glTranslatef(anon_133*);
void plyPS2glTexSubImage2D(anon_28*);
void plyPS2glTexSubImage1D(anon_176*);
void plyPS2glTexParameteri(anon_109*);
void plyPS2glTexParameteriv(anon_41*);
void plyPS2glTexParameterf(anon_101*);
void plyPS2glTexParameterfv(anon_22*);
void plyPS2glTexImage2D(anon_49*);
void plyPS2glTexImage1D(anon_175*);
void plyPS2glTexGeni(anon_103*);
void plyPS2glTexGeniv(anon_26*);
void plyPS2glTexGenf(anon_79*);
void plyPS2glTexGenfv(anon_153*);
void plyPS2glTexGendv(anon_122*);
void plyPS2glTexEnviv(anon_106*);
void plyPS2glTexEnvi(anon_8*);
void plyPS2glTexEnvfv(anon_97*);
void plyPS2glTexEnvf(anon_71*);
void plyPS2glStencilOp(anon_16*);
void plyPS2glStencilMask(anon_21*);
void plyPS2glStencilFunc(anon_100*);
void plyPS2glShadeModel(anon_162*);
void plyPS2glScissor(anon_46*);
void plyPS2glScalef(anon_112*);
void plyPS2glRotatef(anon_131*);
void plyPS2glRects(anon_58*);
void plyPS2glRecti(anon_39*);
void plyPS2glRectf(anon_10*);
void plyPS2glReadBuffer(anon_25*);
void plyPS2glRasterPos4s(anon_7*);
void plyPS2glRasterPos4i(anon_149*);
void plyPS2glRasterPos4f(anon_125*);
void plyPS2glRasterPos3s(anon_57*);
void plyPS2glRasterPos3i(anon_34*);
void plyPS2glRasterPos3f(anon_76*);
void plyPS2glRasterPos2s(anon_45*);
void plyPS2glRasterPos2i(anon_62*);
void plyPS2glRasterPos2f(anon_13*);
void plyPS2glPushName(anon_85*);
void impPS2glPushMatrix(void);
void plyPS2glPushClientAttrib(anon_189*);
void plyPS2glPushAttrib(anon_1*);
void plyPS2glPrioritizeTextures(anon_67*);
void impPS2glPopName(void);
void impPS2glPopMatrix(void);
void impPS2glPopClientAttrib(void);
void impPS2glPopAttrib(void);
void plyPS2glPolygonStipple(anon_184*);
void plyPS2glPolygonOffset(anon_92*);
void plyPS2glPolygonMode(anon_50*);
void plyPS2glPointSize(anon_124*);
void plyPS2glPixelZoom(anon_0*);
void plyPS2glPixelTransferi(anon_54*);
void plyPS2glPixelTransferf(anon_4*);
void plyPS2glPixelMapusv(anon_59*);
void plyPS2glPixelMapuiv(anon_12*);
void plyPS2glPixelMapfv(anon_51*);
void plyPS2glPassThrough(anon_110*);
void plyPS2glOrtho(anon_82*);
void plyPS2glNewList(anon_63*);
void plyPS2glMultMatrixf(anon_117*);
void plyPS2glMultMatrixd(anon_107*);
void plyPS2glMatrixMode(anon_108*);
void plyPS2glMaterialiv(anon_115*);
void plyPS2glMateriali(anon_35*);
void plyPS2glMaterialfv(anon_134*);
void plyPS2glMaterialf(anon_52*);
void plyPS2glMapGrid2f(anon_113*);
void plyPS2glMapGrid1f(anon_88*);
void plyPS2glMap2f(anon_94*);
void plyPS2glMap2d(anon_44*);
void plyPS2glMap1f(anon_3*);
void plyPS2glMap1d(anon_167*);
void plyPS2glLogicOp(anon_174*);
void plyPS2glLoadName(anon_177*);
void plyPS2glLoadMatrixf(anon_168*);
void plyPS2glLoadMatrixd(anon_160*);
void impPS2glLoadIdentity(void);
void plyPS2glListBase(anon_86*);
void plyPS2glLineWidth(anon_87*);
void plyPS2glLineStipple(anon_48*);
void plyPS2glLighti(anon_61*);
void plyPS2glLightf(anon_77*);
void plyPS2glLightfv(anon_118*);
void plyPS2glLightModeli(anon_74*);
void plyPS2glLightModeliv(anon_105*);
void plyPS2glLightModelf(anon_6*);
void plyPS2glLightModelfv(anon_47*);
void impPS2glInitNames(void);
void impPS2glStencilMask(unsigned int);
void impPS2glShadeModel(unsigned int);
void impPS2glReadBuffer(unsigned int);
void impPS2glPushName(unsigned int);
void impPS2glPushClientAttrib(unsigned int);
void impPS2glPushAttrib(unsigned int);
void impPS2glPolygonStipple(void*);
void impPS2glPointSize(float);
void impPS2glPassThrough(float);
void impPS2glMultMatrixf(void*);
void impPS2glMultMatrixd(void*);
void impPS2glMatrixMode(unsigned int);
void impPS2glLogicOp(unsigned int);
void impPS2glLoadName(unsigned int);
void impPS2glLoadMatrixf(void*);
void impPS2glLoadMatrixd(void*);
void impPS2glListBase(unsigned int);
void impPS2glLineWidth(float);
void impPS2glLightModelfv(unsigned int, int);
void impPS2glLightModelf(unsigned int, float);
void impPS2glLightModeliv(unsigned int, int);
void impPS2glLightModeli(unsigned int, int);
void impPS2glHint(unsigned int, unsigned int);
void impPS2glFrustum(double, double, double, double, double, double);
void impPS2glFogiv(unsigned int, int);
void impPS2glFogi(unsigned int, int);
void impPS2glFogfv(unsigned int, int);
void impPS2glFogf(unsigned int, float);
void impPS2glEvalPoint2(int, int);
void impPS2glEvalMesh2(unsigned int, int, int, int, int);
void impPS2glEvalMesh1(unsigned int, int, int);
void impPS2glEvalCoord2f(float, float);
void impPS2glDrawPixels(unsigned int, unsigned int, unsigned int, unsigned int, int);
void impPS2glDrawElements(unsigned int, int, unsigned int, int);
void impPS2glDepthRange(double, double);
void impPS2glCopyTexSubImage1D(unsigned int, int, int, int, int, int);
void impPS2glCopyPixels(int, int, int, int, unsigned int);
void impPS2glColorMaterial(unsigned int, unsigned int);
void impPS2glColorMask(unsigned char, unsigned char, unsigned char, unsigned char);
void impPS2glClipPlane(unsigned int, double*);
void impPS2glClearColor(float, float, float, float);
void impPS2glClearAccum(float, float, float, float);
void impPS2glCallLists(int, unsigned int, int);
void impPS2glBlendFunc(unsigned int, unsigned int);
void impPS2glBindTexture(unsigned int, unsigned int);
void impPS2glAlphaFunc(unsigned int, float);
void impPS2glIndexubv(void*);
void impPS2glIndexub(unsigned char);
void impPS2glIndexsv(void*);
void impPS2glIndexs(short);
void impPS2glIndexiv(void*);
void impPS2glIndexi(int);
void impPS2glIndexfv(void*);
void impPS2glIndexf(float);
void impPS2glIndexMask(unsigned int);
void impPS2glFrontFace(unsigned int);
void impPS2glEvalPoint1(int);
void impPS2glEvalCoord1fv(void*);
void impPS2glEvalCoord1f(float);
void impPS2glEnableClientState(unsigned int);
void impPS2glEnable(unsigned int);
void impPS2glEdgeFlagv(void*);
void impPS2glEdgeFlag(unsigned char);
void impPS2glDrawBuffer(unsigned int);
void impPS2glDisableClientState(unsigned int);
void impPS2glDisable(unsigned int);
void impPS2glDepthMask(unsigned char);
void impPS2glDepthFunc(unsigned int);
void impPS2glCullFace(unsigned int);
void impPS2glClearStencil(int);
void impPS2glClearIndex(float);
void impPS2glClearDepth(double);
void impPS2glClear(unsigned int);
void impPS2glCallList(unsigned int);
void impPS2glArrayElement(int);
void impPS2glClientActiveTextureARB(unsigned int);
void impPS2glActiveTextureARB(unsigned int);
void impPS2glRasterPos2s(short, short);
void impPS2glRasterPos2i(int, int);
void impPS2glRasterPos2f(float, float);
void impPS2glPolygonOffset(float, float);
void impPS2glPolygonMode(unsigned int, unsigned int);
void impPS2glPixelZoom(float, float);
void impPS2glTexParameteriv(unsigned int, unsigned int, int);
void impPS2glTexParameterfv(unsigned int, unsigned int, int);
void impPS2glTexGeniv(unsigned int, unsigned int, int);
void impPS2glTexGenfv(unsigned int, unsigned int, int);
void impPS2glTexGendv(unsigned int, unsigned int, int);
void impPS2glTexEnviv(unsigned int, unsigned int, int);
void impPS2glTexEnvfv(unsigned int, unsigned int, int);
void impPS2glGetColorTableParameterfvEXT(unsigned int, unsigned int, int);
void impPS2glGetColorTableParameterivEXT(unsigned int, unsigned int, int);
void impPS2glRects(short, short, short, short);
void impPS2glRasterPos4s(short, short, short, short);
void impPS2glRasterPos3s(short, short, short);
void impPS2glTranslatef(float, float, float);
void impPS2glTexParameterf(unsigned int, unsigned int, float);
void impPS2glTexGenf(unsigned int, unsigned int, float);
void impPS2glTexEnvf(unsigned int, unsigned int, float);
void impPS2glScalef(float, float, float);
void impPS2glRotatef(float, float, float, float);
void impPS2glRectf(float, float, float, float);
void impPS2glRasterPos4f(float, float, float, float);
void impPS2glRasterPos3f(float, float, float);
void impPS2glPixelTransferf(unsigned int, float);
void impPS2glMaterialf(unsigned int, unsigned int, float);
void impPS2glMapGrid2f(int, float, float, int, float, float);
void impPS2glMapGrid1f(int, float, float);
void impPS2glMap1f(unsigned int, float, float, int, int, int);
void impPS2glLightf(unsigned int, unsigned int, float);
void impPS2glGetColorTableEXT(unsigned int, unsigned int, unsigned int, int);
void impPS2glColorSubTableEXT(unsigned int, int, int, unsigned int, unsigned int, int);
void impPS2glColorTableEXT(unsigned int, unsigned int, int, unsigned int, unsigned int, int);
void plyPS2glIndexubv(anon_130*);
void plyPS2glIndexub(anon_135*);
void plyPS2glIndexsv(anon_137*);
void plyPS2glIndexs(anon_140*);
void plyPS2glIndexiv(anon_141*);
void plyPS2glIndexi(anon_146*);
void plyPS2glIndexfv(anon_148*);
void plyPS2glIndexf(anon_152*);
void plyPS2glIndexMask(anon_36*);
void plyPS2glHint(anon_123*);
void plyPS2glFrustum(anon_142*);
void plyPS2glFrontFace(anon_163*);
void plyPS2glFogi(anon_23*);
void plyPS2glFogiv(anon_69*);
void plyPS2glFogf(anon_15*);
void plyPS2glFogfv(anon_70*);
void plyPS2glEvalPoint2(anon_68*);
void plyPS2glEvalPoint1(anon_73*);
void plyPS2glEvalMesh2(anon_95*);
void plyPS2glEvalMesh1(anon_43*);
void plyPS2glEvalCoord2f(anon_55*);
void plyPS2glEvalCoord1fv(anon_183*);
void plyPS2glEvalCoord1f(anon_186*);
void plyPS2glEnableClientState(anon_156*);
void plyPS2glEnable(anon_159*);
void plyPS2glEdgeFlagv(anon_161*);
void plyPS2glEdgeFlag(anon_164*);
void plyPS2glDrawPixels(anon_5*);
void plyPS2glDrawElements(anon_11*);
void plyPS2glDrawBuffer(anon_84*);
int iDmaTagCount;
int g_aDmaTag;
void plyPS2glDrawArrays(anon_80*);
tagGScontext g_gsContext;
void plyPS2glDisableClientState(anon_171*);
void plyPS2glDisable(anon_172*);
void plyPS2glDepthRange(anon_75*);
void plyPS2glDepthMask(anon_144*);
void plyPS2glDepthFunc(anon_147*);
void plyPS2glCullFace(anon_151*);
void plyPS2glCopyTexSubImage2D(anon_90*);
void plyPS2glCopyTexSubImage1D(anon_91*);
void plyPS2glCopyTexImage2D(anon_24*);
void plyPS2glCopyTexImage1D(anon_14*);
void plyPS2glCopyPixels(anon_27*);
void plyPS2glColorPointer(anon_104*);
void plyPS2glColorMaterial(anon_32*);
void plyPS2glColorMask(anon_154*);
void plyPS2glClipPlane(anon_89*);
void plyPS2glClearStencil(anon_93*);
void plyPS2glClearIndex(anon_96*);
void plyPS2glClearDepth(anon_98*);
void plyPS2glClearColor(anon_136*);
void plyPS2glClearAccum(anon_20*);
void plyPS2glClear(anon_81*);
void plyPS2glCallLists(anon_111*);
void plyPS2glCallList(anon_170*);
void plyPS2glBlendFunc(anon_65*);
void plyPS2glBitmap(anon_83*);
void plyPS2glBindTexture(anon_40*);
void plyPS2glBegin(anon_64*);
void plyPS2glArrayElement(anon_166*);
void plyPS2glAlphaFunc(anon_60*);
void plyPS2glClientActiveTextureARB(anon_138*);
void plyPS2glActiveTextureARB(anon_138*);
void plyPS2glAccum(anon_29*);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void recPS2glGetColorTableParameterfvEXT(unsigned int target, unsigned int pname, float* params);
void plyPS2glGetColorTableParameterfvEXT(anon_78* pParam);
void recPS2glGetColorTableParameterivEXT(unsigned int target, unsigned int pname, int* params);
void plyPS2glGetColorTableParameterivEXT(anon_132* pParam);
void recPS2glGetColorTableEXT(unsigned int target, unsigned int format, unsigned int type, void* data);
void plyPS2glGetColorTableEXT(anon_38* pParam);
void recPS2glColorSubTableEXT(unsigned int target, int start, int count, unsigned int format, unsigned int type, void* data);
void plyPS2glColorSubTableEXT(anon_121* pParam);
void recPS2glColorTableEXT(unsigned int target, unsigned int internalFormat, int width, unsigned int format, unsigned int type, void* data);
void plyPS2glColorTableEXT(anon_127* pParam);
void recPS2glSetGsRegister(int address, unsigned long value, unsigned long mask);
void plyPS2glSetGsRegister(anon_181* pParam);
void recPS2glViewport(int x, int y, int width, int height);
void plyPS2glViewport(anon_37* pParam);
void recPS2glVertex4sv(short* v);
void recPS2glVertex4iv(int* v);
void recPS2glVertex4fv(float* v);
void recPS2glVertex4dv(double* v);
void recPS2glVertex3sv(short* v);
void recPS2glVertex3iv(int* v);
void recPS2glVertex3fv(float* v);
void recPS2glVertex3dv(double* v);
void recPS2glVertex2sv(short* v);
void recPS2glVertex2iv(int* v);
void recPS2glVertex2fv(float* v);
void recPS2glVertex2dv(double* v);
void recPS2glVertex4s(short x, short y, short z, short w);
void recPS2glVertex4i(int x, int y, int z, int w);
void recPS2glVertex4d(double X, double Y, double Z, double W);
void recPS2glVertex4f(float x, float y, float z, float w);
void recPS2glVertex3s(short x, short y, short z);
void recPS2glVertex3i(int x, int y, int z);
void recPS2glVertex3f(float x, float y, float z);
void recPS2glVertex3d(double x, double y, double z);
void recPS2glVertex2s(short x, short y);
void recPS2glVertex2i(int x, int y);
void recPS2glVertex2f(float x, float y);
void recPS2glVertex2d(double x, double y);
void recPS2glTranslatef(float x, float y, float z);
void plyPS2glTranslatef(anon_133* pParam);
void recPS2glTranslated(double x, double y, double z);
void recPS2glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels);
void plyPS2glTexSubImage2D(anon_28* pParam);
void recPS2glTexSubImage1D(unsigned int target, int level, int xoffset, int width, unsigned int format, unsigned int type, void* pixels);
void plyPS2glTexSubImage1D(anon_176* pParam);
void recPS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void recPS2glTexParameteriv(unsigned int target, unsigned int pname, int* params);
void plyPS2glTexParameteriv(anon_41* pParam);
void plyPS2glTexParameteri(anon_109* pParam);
void recPS2glTexParameterf(unsigned int target, unsigned int pname, float param);
void recPS2glTexParameterfv(unsigned int target, unsigned int pname, float* params);
void plyPS2glTexParameterfv(anon_22* pParam);
void plyPS2glTexParameterf(anon_101* pParam);
void recPS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);
void plyPS2glTexImage2D(anon_49* pParam);
void recPS2glTexImage1D(unsigned int target, int level, int components, int width, int border, unsigned int format, unsigned int type, void* pixels);
void plyPS2glTexImage1D(anon_175* pParam);
void recPS2glTexGeni(unsigned int coord, unsigned int pname, int param);
void recPS2glTexGeniv(unsigned int coord, unsigned int pname, int* params);
void plyPS2glTexGeniv(anon_26* pParam);
void plyPS2glTexGeni(anon_103* pParam);
void recPS2glTexGenf(unsigned int coord, unsigned int pname, float param);
void recPS2glTexGenfv(unsigned int coord, unsigned int pname, float* params);
void plyPS2glTexGenfv(anon_153* pParam);
void plyPS2glTexGenf(anon_79* pParam);
void recPS2glTexGend(unsigned int coord, unsigned int pname, double param);
void recPS2glTexGendv(unsigned int coord, unsigned int pname, double* params);
void plyPS2glTexGendv(anon_122* pParam);
void recPS2glTexEnvi(unsigned int target, unsigned int pname, int param);
void recPS2glTexEnviv(unsigned int target, unsigned int pname, int* params);
void plyPS2glTexEnviv(anon_106* pParam);
void plyPS2glTexEnvi(anon_8* pParam);
void recPS2glTexEnvf(unsigned int target, unsigned int pname, float param);
void recPS2glTexEnvfv(unsigned int target, unsigned int pname, float* params);
void plyPS2glTexEnvfv(anon_97* pParam);
void plyPS2glTexEnvf(anon_71* pParam);
void recPS2glMultiTexCoord4fvARB(unsigned int texture, float* v);
void recPS2glMultiTexCoord4dvARB(unsigned int texture, double* v);
void recPS2glMultiTexCoord4ivARB(unsigned int texture, int* v);
void recPS2glMultiTexCoord4svARB(unsigned int texture, short* v);
void recPS2glMultiTexCoord4fARB(unsigned int texture, float s, float t, float r, float q);
void recPS2glMultiTexCoord4dARB(unsigned int texture, double s, double t, double r, double q);
void recPS2glMultiTexCoord4iARB(unsigned int texture, int s, int t, int r, int q);
void recPS2glMultiTexCoord4sARB(unsigned int texture, short s, short t, short r, short q);
void recPS2glMultiTexCoord3fvARB(unsigned int texture, float* v);
void recPS2glMultiTexCoord3dvARB(unsigned int texture, double* v);
void recPS2glMultiTexCoord3ivARB(unsigned int texture, int* v);
void recPS2glMultiTexCoord3svARB(unsigned int texture, short* v);
void recPS2glMultiTexCoord3fARB(unsigned int texture, float s, float t, float r);
void recPS2glMultiTexCoord3dARB(unsigned int texture, double s, double t, double r);
void recPS2glMultiTexCoord3iARB(unsigned int texture, int s, int t, int r);
void recPS2glMultiTexCoord3sARB(unsigned int texture, short s, short t, short r);
void recPS2glMultiTexCoord2fvARB(unsigned int texture, float* v);
void recPS2glMultiTexCoord2dvARB(unsigned int texture, double* v);
void recPS2glMultiTexCoord2ivARB(unsigned int texture, int* v);
void recPS2glMultiTexCoord2svARB(unsigned int texture, short* v);
void recPS2glMultiTexCoord2fARB(unsigned int texture, float s, float t);
void recPS2glMultiTexCoord2dARB(unsigned int texture, double s, double t);
void recPS2glMultiTexCoord2iARB(unsigned int texture, int s, int t);
void recPS2glMultiTexCoord2sARB(unsigned int texture, short s, short t);
void recPS2glMultiTexCoord1fvARB(unsigned int texture, float* v);
void recPS2glMultiTexCoord1dvARB(unsigned int texture, double* v);
void recPS2glMultiTexCoord1ivARB(unsigned int texture, int* v);
void recPS2glMultiTexCoord1svARB(unsigned int texture, short* v);
void recPS2glMultiTexCoord1fARB(unsigned int texture, float s);
void recPS2glMultiTexCoord1dARB(unsigned int texture, double s);
void recPS2glMultiTexCoord1iARB(unsigned int texture, int s);
void recPS2glMultiTexCoord1sARB(unsigned int texture, short s);
void recPS2glTexCoord4fv(float* v);
void recPS2glTexCoord4dv(double* v);
void recPS2glTexCoord4iv(int* v);
void recPS2glTexCoord4sv(short* v);
void recPS2glTexCoord4f(float s, float t, float r, float q);
void recPS2glTexCoord4d(double s, double t, double r, double q);
void recPS2glTexCoord4i(int s, int t, int r, int q);
void recPS2glTexCoord4s(short s, short t, short r, short q);
void recPS2glTexCoord3fv(float* v);
void recPS2glTexCoord3dv(double* v);
void recPS2glTexCoord3iv(int* v);
void recPS2glTexCoord3sv(short* v);
void recPS2glTexCoord3f(float s, float t, float r);
void recPS2glTexCoord3d(double s, double t, double r);
void recPS2glTexCoord3i(int s, int t, int r);
void recPS2glTexCoord3s(short s, short t, short r);
void recPS2glTexCoord2fv(float* v);
void recPS2glTexCoord2dv(double* v);
void recPS2glTexCoord2iv(int* v);
void recPS2glTexCoord2sv(short* v);
void recPS2glTexCoord2f(float s, float t);
void recPS2glTexCoord2d(double s, double t);
void recPS2glTexCoord2i(int s, int t);
void recPS2glTexCoord2s(short s, short t);
void recPS2glTexCoord1fv(float* v);
void recPS2glTexCoord1dv(double* v);
void recPS2glTexCoord1iv(int* v);
void recPS2glTexCoord1sv(short* v);
void recPS2glTexCoord1f(float s);
void recPS2glTexCoord1d(double s);
void recPS2glTexCoord1i(int s);
void recPS2glTexCoord1s(short s);
void recPS2glStencilOp(unsigned int fail, unsigned int zfail, unsigned int zpass);
void plyPS2glStencilOp(anon_16* pParam);
void recPS2glStencilMask(unsigned int mask);
void plyPS2glStencilMask(anon_21* pParam);
void recPS2glStencilFunc(unsigned int func, int ref, unsigned int mask);
void plyPS2glStencilFunc(anon_100* pParam);
void recPS2glShadeModel(unsigned int mode);
void plyPS2glShadeModel(anon_162* pParam);
void recPS2glScissor(int x, int y, int width, int height);
void plyPS2glScissor(anon_46* pParam);
void recPS2glScalef(float x, float y, float z);
void plyPS2glScalef(anon_112* pParam);
void recPS2glScaled(double x, double y, double z);
void recPS2glRotatef(float angle, float x, float y, float z);
void plyPS2glRotatef(anon_131* pParam);
void recPS2glRotated(double angle, double x, double y, double z);
void recPS2glRects(short x1, short y1, short x2, short y2);
void recPS2glRectsv(short* v1, short* v2);
void plyPS2glRects(anon_58* pParam);
void recPS2glRecti(int x1, int y1, int x2, int y2);
void recPS2glRectiv(int* v1, int* v2);
void plyPS2glRecti(anon_39* pParam);
void recPS2glRectf(float x1, float y1, float x2, float y2);
void recPS2glRectfv(float* v1, float* v2);
void plyPS2glRectf(anon_10* pParam);
void recPS2glRectdv(double* v1, double* v2);
void recPS2glRectd(double x1, double y1, double x2, double y2);
void recPS2glReadBuffer(unsigned int mode);
void plyPS2glReadBuffer(anon_25* pParam);
void recPS2glRasterPos4s(short x, short y, short z, short w);
void recPS2glRasterPos4sv(short* v);
void plyPS2glRasterPos4s(anon_7* pParam);
void recPS2glRasterPos4i(int x, int y, int z, int w);
void recPS2glRasterPos4iv(int* v);
void plyPS2glRasterPos4i(anon_149* pParam);
void recPS2glRasterPos4f(float x, float y, float z, float w);
void recPS2glRasterPos4fv(float* v);
void plyPS2glRasterPos4f(anon_125* pParam);
void recPS2glRasterPos4dv(double* v);
void recPS2glRasterPos4d(double x, double y, double z, double w);
void recPS2glRasterPos3s(short x, short y, short z);
void recPS2glRasterPos3sv(short* v);
void plyPS2glRasterPos3s(anon_57* pParam);
void recPS2glRasterPos3i(int x, int y, int z);
void recPS2glRasterPos3iv(int* v);
void plyPS2glRasterPos3i(anon_34* pParam);
void recPS2glRasterPos3f(float x, float y, float z);
void recPS2glRasterPos3fv(float* v);
void plyPS2glRasterPos3f(anon_76* pParam);
void recPS2glRasterPos3dv(double* v);
void recPS2glRasterPos3d(double x, double y, double z);
void recPS2glRasterPos2s(short x, short y);
void recPS2glRasterPos2sv(short* v);
void plyPS2glRasterPos2s(anon_45* param0);
void recPS2glRasterPos2i(int x, int y);
void recPS2glRasterPos2iv(int* v);
void plyPS2glRasterPos2i(anon_62* param0);
void recPS2glRasterPos2f(float x, float y);
void recPS2glRasterPos2fv(float* v);
void plyPS2glRasterPos2f(anon_13* pParam);
void recPS2glRasterPos2dv(double* v);
void recPS2glRasterPos2d(double x, double y);
void recPS2glPushName(unsigned int name);
void plyPS2glPushName(anon_85* pParam);
void recPS2glPushMatrix(void);
void recPS2glPushClientAttrib(unsigned int mask);
void plyPS2glPushClientAttrib(anon_189* pParam);
void recPS2glPushAttrib(unsigned int mask);
void plyPS2glPushAttrib(anon_1* pParam);
void recPS2glPrioritizeTextures(int n, unsigned int* textures, float* priorities);
void plyPS2glPrioritizeTextures(anon_67* pParam);
void recPS2glPopName(void);
void recPS2glPopMatrix(void);
void recPS2glPopClientAttrib(void);
void recPS2glPopAttrib(void);
void recPS2glPolygonStipple(unsigned char* mask);
void plyPS2glPolygonStipple(anon_184* pParam);
void recPS2glPolygonOffset(float factor, float units);
void plyPS2glPolygonOffset(anon_92* pParam);
void recPS2glPolygonMode(unsigned int face, unsigned int mode);
void plyPS2glPolygonMode(anon_50* param0);
void recPS2glPointSize(float size);
void plyPS2glPointSize(anon_124* pParam);
void recPS2glPixelZoom(float xfactor, float yfactor);
void plyPS2glPixelZoom(anon_0* pParam);
void recPS2glPixelTransferi(unsigned int pname, int param);
void plyPS2glPixelTransferi(anon_54* param0);
void recPS2glPixelTransferf(unsigned int pname, float param);
void plyPS2glPixelTransferf(anon_4* param0);
void recPS2glPixelMapusv(unsigned int map, int mapsize, unsigned short* values);
void plyPS2glPixelMapusv(anon_59* pParam);
void recPS2glPixelMapuiv(unsigned int map, int mapsize, unsigned int* values);
void plyPS2glPixelMapuiv(anon_12* pParam);
void recPS2glPixelMapfv(unsigned int map, int mapsize, float* values);
void plyPS2glPixelMapfv(anon_51* pParam);
void recPS2glPassThrough(float token);
void plyPS2glPassThrough(anon_110* pParam);
void recPS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
void plyPS2glOrtho(anon_82* pParam);
void recPS2glNormal3fv(float* v);
void recPS2glNormal3dv(double* v);
void recPS2glNormal3iv(int* v);
void recPS2glNormal3sv(short* v);
void recPS2glNormal3bv(signed char* v);
void recPS2glNormal3f(float nx, float ny, float nz);
void recPS2glNormal3d(double nx, double ny, double nz);
void recPS2glNormal3i(int nx, int ny, int nz);
void recPS2glNormal3s(short nx, short ny, short nz);
void recPS2glNormal3b(signed char nx, signed char ny, signed char nz);
void recPS2glNewList(unsigned int list, unsigned int mode);
void plyPS2glNewList(anon_63* param0);
void recPS2glMultMatrixf(float* m);
void plyPS2glMultMatrixf(anon_117* pParam);
void recPS2glMultMatrixd(double* m);
void plyPS2glMultMatrixd(anon_107* pParam);
void recPS2glMatrixMode(unsigned int mode);
void plyPS2glMatrixMode(anon_108* pParam);
void recPS2glMateriali(unsigned int face, unsigned int pname, int param);
void recPS2glMaterialiv(unsigned int face, unsigned int pname, int* params);
void plyPS2glMaterialiv(anon_115* pParam);
void plyPS2glMateriali(anon_35* pParam);
void recPS2glMaterialf(unsigned int face, unsigned int pname, float param);
void recPS2glMaterialfv(unsigned int face, unsigned int pname, float* params);
void plyPS2glMaterialfv(anon_134* pParam);
void plyPS2glMaterialf(anon_52* pParam);
void recPS2glMapGrid2f(int un, float u1, float u2, int vn, float v1, float v2);
void plyPS2glMapGrid2f(anon_113* pParam);
void recPS2glMapGrid2d(int un, double u1, double u2, int vn, double v1, double v2);
void recPS2glMapGrid1f(int un, float u1, float u2);
void plyPS2glMapGrid1f(anon_88* pParam);
void recPS2glMapGrid1d(int un, double u1, double u2);
void recPS2glMap2f(unsigned int target, float u1, float u2, int ustride, int uorder, float v1, float v2, int vstride, int vorder, float* points);
void plyPS2glMap2f(anon_94* pParam);
void recPS2glMap2d(unsigned int target, double u1, double u2, int ustride, int uorder, double v1, double v2, int vstride, int vorder, double* points);
void plyPS2glMap2d(anon_44* pParam);
void recPS2glMap1f(unsigned int target, float u1, float u2, int stride, int order, float* points);
void plyPS2glMap1f(anon_3* pParam);
void recPS2glMap1d(unsigned int target, double u1, double u2, int stride, int order, double* points);
void plyPS2glMap1d(anon_167* pParam);
void recPS2glLogicOp(unsigned int opcode);
void plyPS2glLogicOp(anon_174* pParam);
void recPS2glLoadName(unsigned int name);
void plyPS2glLoadName(anon_177* pParam);
void recPS2glLoadMatrixf(float* m);
void plyPS2glLoadMatrixf(anon_168* pParam);
void recPS2glLoadMatrixd(double* m);
void plyPS2glLoadMatrixd(anon_160* pParam);
void recPS2glLoadIdentity(void);
void recPS2glListBase(unsigned int base);
void plyPS2glListBase(anon_86* pParam);
void recPS2glLineWidth(float width);
void plyPS2glLineWidth(anon_87* pParam);
void recPS2glLineStipple(int factor, unsigned short pattern);
void plyPS2glLineStipple(anon_48* param0);
void recPS2glLightf(unsigned int light, unsigned int pname, float param);
void recPS2glLightfv(unsigned int light, unsigned int pname, float* params);
void recPS2glLighti(unsigned int light, unsigned int pname, int param);
void recPS2glLightiv(unsigned int light, unsigned int pname, int* params);
void plyPS2glLighti(anon_61* pParam);
void plyPS2glLightfv(anon_118* pParam);
void plyPS2glLightf(anon_77* pParam);
void recPS2glLightModeli(unsigned int pname, int param);
void recPS2glLightModeliv(unsigned int pname, int* params);
void plyPS2glLightModeliv(anon_105* param0);
void plyPS2glLightModeli(anon_74* param0);
void recPS2glLightModelf(unsigned int pname, float param);
void recPS2glLightModelfv(unsigned int pname, float* params);
void plyPS2glLightModelfv(anon_47* param0);
void plyPS2glLightModelf(anon_6* param0);
void recPS2glInitNames(void);
void recPS2glIndexubv(unsigned char* c);
void plyPS2glIndexubv(anon_130* pParam);
void recPS2glIndexub(unsigned char c);
void plyPS2glIndexub(anon_135* pParam);
void recPS2glIndexsv(short* c);
void plyPS2glIndexsv(anon_137* pParam);
void recPS2glIndexs(short c);
void plyPS2glIndexs(anon_140* pParam);
void recPS2glIndexiv(int* c);
void plyPS2glIndexiv(anon_141* pParam);
void recPS2glIndexi(int c);
void plyPS2glIndexi(anon_146* pParam);
void recPS2glIndexfv(float* c);
void plyPS2glIndexfv(anon_148* pParam);
void recPS2glIndexf(float c);
void plyPS2glIndexf(anon_152* pParam);
void recPS2glIndexdv(double* c);
void recPS2glIndexd(double c);
void recPS2glIndexMask(unsigned int mask);
void plyPS2glIndexMask(anon_36* pParam);
void recPS2glHint(unsigned int target, unsigned int mode);
void plyPS2glHint(anon_123* param0);
void recPS2glFrustum(double left, double right, double bottom, double top, double zNear, double zFar);
void plyPS2glFrustum(anon_142* pParam);
void recPS2glFrontFace(unsigned int mode);
void plyPS2glFrontFace(anon_163* pParam);
void recPS2glFogi(unsigned int pname, int param);
void recPS2glFogiv(unsigned int pname, int* params);
void plyPS2glFogiv(anon_69* param0);
void plyPS2glFogi(anon_23* param0);
void recPS2glFogf(unsigned int pname, float param);
void recPS2glFogfv(unsigned int pname, float* params);
void plyPS2glFogfv(anon_70* param0);
void plyPS2glFogf(anon_15* param0);
void recPS2glEvalPoint2(int i, int j);
void plyPS2glEvalPoint2(anon_68* param0);
void recPS2glEvalPoint1(int i);
void plyPS2glEvalPoint1(anon_73* pParam);
void recPS2glEvalMesh2(unsigned int mode, int i1, int i2, int j1, int j2);
void plyPS2glEvalMesh2(anon_95* pParam);
void recPS2glEvalMesh1(unsigned int mode, int i1, int i2);
void plyPS2glEvalMesh1(anon_43* pParam);
void recPS2glEvalCoord2f(float u, float v);
void recPS2glEvalCoord2fv(float* u);
void plyPS2glEvalCoord2f(anon_55* pParam);
void recPS2glEvalCoord2dv(double* u);
void recPS2glEvalCoord2d(double u, double v);
void recPS2glEvalCoord1fv(float* u);
void plyPS2glEvalCoord1fv(anon_183* pParam);
void recPS2glEvalCoord1f(float u);
void plyPS2glEvalCoord1f(anon_186* pParam);
void recPS2glEvalCoord1dv(double* u);
void recPS2glEvalCoord1d(double u);
void recPS2glEnd(void);
void recPS2glEnableClientState(unsigned int array);
void plyPS2glEnableClientState(anon_156* pParam);
void recPS2glEnable(unsigned int cap);
void plyPS2glEnable(anon_159* pParam);
void recPS2glEdgeFlagv(unsigned char* flag);
void plyPS2glEdgeFlagv(anon_161* pParam);
void recPS2glEdgeFlag(unsigned char flag);
void plyPS2glEdgeFlag(anon_164* pParam);
void recPS2glDrawPixels(int width, int height, unsigned int format, unsigned int type, void* pixels);
void plyPS2glDrawPixels(anon_5* pParam);
void recPS2glDrawElements(unsigned int mode, int count, unsigned int type, void* indices);
void plyPS2glDrawElements(anon_11* pParam);
void recPS2glDrawBuffer(unsigned int mode);
void plyPS2glDrawBuffer(anon_84* pParam);
void recPS2glDrawArrays(unsigned int mode, int first, int count);
void plyPS2glDrawArrays(anon_80* pParam);
void recPS2glDisableClientState(unsigned int array);
void plyPS2glDisableClientState(anon_171* pParam);
void recPS2glDisable(unsigned int cap);
void plyPS2glDisable(anon_172* pParam);
void recPS2glDepthRange(double zNear, double zFar);
void plyPS2glDepthRange(anon_75* param0);
void recPS2glDepthMask(unsigned char flag);
void plyPS2glDepthMask(anon_144* pParam);
void recPS2glDepthFunc(unsigned int func);
void plyPS2glDepthFunc(anon_147* pParam);
void recPS2glCullFace(unsigned int mode);
void plyPS2glCullFace(anon_151* pParam);
void recPS2glCopyTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int x, int y, int width, int height);
void plyPS2glCopyTexSubImage2D(anon_90* pParam);
void recPS2glCopyTexSubImage1D(unsigned int target, int level, int xoffset, int x, int y, int width);
void plyPS2glCopyTexSubImage1D(anon_91* pParam);
void recPS2glCopyTexImage2D(unsigned int target, int level, unsigned int internalFormat, int x, int y, int width, int height, int border);
void plyPS2glCopyTexImage2D(anon_24* pParam);
void recPS2glCopyTexImage1D(unsigned int target, int level, unsigned int internalFormat, int x, int y, int width, int border);
void plyPS2glCopyTexImage1D(anon_14* pParam);
void recPS2glCopyPixels(int x, int y, int width, int height, unsigned int type);
void plyPS2glCopyPixels(anon_27* pParam);
void recPS2glColorMaterial(unsigned int face, unsigned int mode);
void plyPS2glColorMaterial(anon_32* param0);
void recPS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void plyPS2glColorMask(anon_154* pParam);
void recPS2glMultiColor4usvARB(unsigned int texture, unsigned short* v);
void recPS2glMultiColor4uivARB(unsigned int texture, unsigned int* v);
void recPS2glMultiColor4ubvARB(unsigned int texture, unsigned char* v);
void recPS2glMultiColor4svARB(unsigned int texture, short* v);
void recPS2glMultiColor4ivARB(unsigned int texture, int* v);
void recPS2glMultiColor4fvARB(unsigned int texture, float* v);
void recPS2glMultiColor4dvARB(unsigned int texture, double* v);
void recPS2glMultiColor4bvARB(unsigned int texture, signed char* v);
void recPS2glMultiColor3usvARB(unsigned int texture, unsigned short* v);
void recPS2glMultiColor3uivARB(unsigned int texture, unsigned int* v);
void recPS2glMultiColor3ubvARB(unsigned int texture, unsigned char* v);
void recPS2glMultiColor3svARB(unsigned int texture, short* v);
void recPS2glMultiColor3ivARB(unsigned int texture, int* v);
void recPS2glMultiColor3fvARB(unsigned int texture, float* v);
void recPS2glMultiColor3dvARB(unsigned int texture, double* v);
void recPS2glMultiColor3bvARB(unsigned int texture, signed char* v);
void recPS2glMultiColor4usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha);
void recPS2glMultiColor4uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha);
void recPS2glMultiColor4ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void recPS2glMultiColor4sARB(unsigned int texture, short red, short green, short blue, short alpha);
void recPS2glMultiColor4iARB(unsigned int texture, int red, int green, int blue, int alpha);
void recPS2glMultiColor4dARB(unsigned int texture, double R, double G, double B, double A);
void recPS2glMultiColor4fARB(unsigned int texture, float red, float green, float blue, float alpha);
void recPS2glMultiColor4bARB(unsigned int texture, signed char red, signed char green, signed char blue, signed char alpha);
void recPS2glMultiColor3usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue);
void recPS2glMultiColor3uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue);
void recPS2glMultiColor3ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue);
void recPS2glMultiColor3sARB(unsigned int texture, short red, short green, short blue);
void recPS2glMultiColor3iARB(unsigned int texture, int red, int green, int blue);
void recPS2glMultiColor3fARB(unsigned int texture, float red, float green, float blue);
void recPS2glMultiColor3dARB(unsigned int texture, double red, double green, double blue);
void recPS2glMultiColor3bARB(unsigned int texture, signed char red, signed char green, signed char blue);
void recPS2glColor4usv(unsigned short* v);
void recPS2glColor4uiv(unsigned int* v);
void recPS2glColor4ubv(unsigned char* v);
void recPS2glColor4sv(short* v);
void recPS2glColor4iv(int* v);
void recPS2glColor4fv(float* v);
void recPS2glColor4dv(double* v);
void recPS2glColor4bv(signed char* v);
void recPS2glColor3usv(unsigned short* v);
void recPS2glColor3uiv(unsigned int* v);
void recPS2glColor3ubv(unsigned char* v);
void recPS2glColor3sv(short* v);
void recPS2glColor3iv(int* v);
void recPS2glColor3fv(float* v);
void recPS2glColor3dv(double* v);
void recPS2glColor3bv(signed char* v);
void recPS2glColor4us(unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha);
void recPS2glColor4ui(unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha);
void recPS2glColor4ub(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void recPS2glColor4s(short red, short green, short blue, short alpha);
void recPS2glColor4i(int red, int green, int blue, int alpha);
void recPS2glColor4d(double R, double G, double B, double A);
void recPS2glColor4f(float red, float green, float blue, float alpha);
void recPS2glColor4b(signed char red, signed char green, signed char blue, signed char alpha);
void recPS2glColor3us(unsigned short red, unsigned short green, unsigned short blue);
void recPS2glColor3ui(unsigned int red, unsigned int green, unsigned int blue);
void recPS2glColor3ub(unsigned char red, unsigned char green, unsigned char blue);
void recPS2glColor3s(short red, short green, short blue);
void recPS2glColor3i(int red, int green, int blue);
void recPS2glColor3f(float red, float green, float blue);
void recPS2glColor3d(double red, double green, double blue);
void recPS2glColor3b(signed char red, signed char green, signed char blue);
void recPS2glClipPlane(unsigned int plane, double* equation);
void plyPS2glClipPlane(anon_89* param0);
void recPS2glClearStencil(int s);
void plyPS2glClearStencil(anon_93* pParam);
void recPS2glClearIndex(float c);
void plyPS2glClearIndex(anon_96* pParam);
void recPS2glClearDepth(double depth);
void plyPS2glClearDepth(anon_98* pParam);
void recPS2glClearColor(float red, float green, float blue, float alpha);
void plyPS2glClearColor(anon_136* pParam);
void recPS2glClearAccum(float red, float green, float blue, float alpha);
void plyPS2glClearAccum(anon_20* pParam);
void recPS2glClear(unsigned int mask);
void plyPS2glClear(anon_81* pParam);
void recPS2glCallLists(int n, unsigned int type, void* lists);
void plyPS2glCallLists(anon_111* pParam);
void recPS2glCallList(unsigned int list);
void plyPS2glCallList(anon_170* pParam);
void recPS2glBlendFunc(unsigned int sfactor, unsigned int dfactor);
void plyPS2glBlendFunc(anon_65* param0);
void recPS2glBitmap(int width, int height, float xorig, float yorig, float xmove, float ymove, unsigned char* bitmap);
void plyPS2glBitmap(anon_83* pParam);
void recPS2glBindTexture(unsigned int target, unsigned int texture);
void plyPS2glBindTexture(anon_40* param0);
void recPS2glBegin(unsigned int mode);
int Mode2Prim(unsigned int mode);
void PS2glExecuteListVBuf(tagGLprimbuf* pPrimBuf);
void plyPS2glBegin(anon_64* pParam);
void recPS2glArrayElement(int i);
void plyPS2glArrayElement(anon_166* pParam);
void recPS2glAlphaFunc(unsigned int func, float ref);
void plyPS2glAlphaFunc(anon_60* param0);
void recPS2glClientActiveTextureARB(unsigned int texture);
void plyPS2glClientActiveTextureARB(anon_138* pParam);
void recPS2glActiveTextureARB(unsigned int texture);
void plyPS2glActiveTextureARB(anon_138* pParam);
void recPS2glAccum(unsigned int op, float value);

/* worker A */
void* memcpy(void* dest, const void* src, unsigned int count);
void impPS2glSetGsRegister(int, unsigned long, unsigned long);

/* worker A */
void PS2glListAssembleQuads(void);
void PS2glListSaveBuffer(int);
void impPS2glAccum(unsigned int op, float value);

void plyPS2glAccum(anon_29* param0)
{
    impPS2glAccum(*(unsigned int*)param0, ((float*)param0)[1]);
}

/* Not original source, needs cleaning up: permuter-found inline cast that
 * reproduces the retail register allocation of the quad copies. */
inline quad* PS2glAsQuad(float* p)
{
    return (quad*)p;
}

void impPS2glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels);

void impPS2glTexSubImage1D(unsigned int, int, int, int, unsigned int, unsigned int, void*);

void impPS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);

void impPS2glTexImage1D(unsigned int target, int level, int components, int width, int border, unsigned int format, unsigned int type, void* pixels);

void PS2glSaveListCall(unsigned int eCode, float (*pData)[4]);

/* worker A */
void impPS2glOrtho(float, float, float, float, float, float);

/* Full callback signature is preserved in tagPS2glApiTable. */
void impPS2glMap2f(unsigned int target, float u1, float u2, int ustride, int uorder, float v1, float v2, int vstride, int vorder, float* points);

void impPS2glMap2d(unsigned int target, double u1, double u2, int ustride, int uorder, double v1, double v2, int vstride, int vorder, double* points);

/* worker B */
#pragma auto_inline on
#pragma auto_inline reset

void* memcpy(void* dest, const void* src, unsigned int count);
void impPS2glLightfv(unsigned int light, unsigned int pname, float* params);

/* worker B */
void PS2glListSaveVBuf(unsigned char EOP);
void PS2glComputeBSfromBB(float* pfvBS, float* pBB);

int PS2glInternalArraysSize(unsigned int mode, int count);
int PS2glListSaveParamSpace(int space);
void PS2glInternalDrawArrays(unsigned int mode, int first, int count, int stride, unsigned int flags);

void impPS2glBegin(unsigned int mode);
void impPS2glDrawArrays(unsigned int mode, int first, int count);
void impPS2glEnd(void);
void impPS2glFlush(void);
int VU1BufferFreeSpace(void);
void GsUpdate(void);

void impPS2glCopyTexSubImage2D(unsigned int, int, int, int, int, int, int, int);

void impPS2glCopyTexImage2D(unsigned int, int, unsigned int, int, int, int, int, int);

void impPS2glCopyTexImage1D(unsigned int, int, unsigned int, int, int, int, int);

void impPS2glBitmap(int, int, float, float, float, float, unsigned char*);

/* worker B */
int Mode2Prim(unsigned int mode);
void PS2glMergeBB(float* pDstBB, float* pSrcBB);
void PS2glResetPrimBuffer(void);

void PS2glAssembleQuads(void);
void PS2glFlushBuffer(int mode);

/* worker B */
void PS2glVU1ListTexCoordsCubeMappingVectorTo2D(tagGLprimbuf* pPrimBuf);
void impPS2glBegin(unsigned int mode);

void recPS2glAccum(unsigned int op, float value)
{
    anon_29* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_29));
    pParam = (anon_29*)pNode->aParams;
    pParam->op = op;
    pParam->value = value;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glAccum;
}

void plyPS2glActiveTextureARB(anon_138* pParam)
{
    impPS2glActiveTextureARB(pParam->texture);
}

void recPS2glActiveTextureARB(unsigned int texture)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_138));
    ((anon_138*)pNode->aParams)->texture = texture;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glActiveTextureARB;
}

void plyPS2glClientActiveTextureARB(anon_138* pParam)
{
    impPS2glClientActiveTextureARB(pParam->texture);
}

void recPS2glClientActiveTextureARB(unsigned int texture)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_138));
    ((anon_138*)pNode->aParams)->texture = texture;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClientActiveTextureARB;
}

void plyPS2glAlphaFunc(anon_60* param0)
{
    impPS2glAlphaFunc(param0->func, param0->ref);
}

void recPS2glAlphaFunc(unsigned int func, float ref)
{
    anon_60* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_60));
    pParam = (anon_60*)pNode->aParams;
    pParam->func = func;
    pParam->ref = ref;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glAlphaFunc;
}

void plyPS2glArrayElement(anon_166* pParam)
{
    impPS2glArrayElement(pParam->i);
}

void recPS2glArrayElement(int i)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_166));
    ((anon_166*)pNode->aParams)->i = i;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glArrayElement;
}

void plyPS2glBegin(anon_64* pParam)
{
    _sceDmaTag* pDmaTag;
    tagListData* pListData;
    tagGLprimbuf* pPrimBufTemp;
    tagGLprimbuf* pPrimBuf;
    pPrimBuf = pParam->pPrimBuf;
    if (g_PS2glContext.eClippingFunction != -1)
    {
        if (g_PS2glContext.uiBoundingSphereBits & 3)
            memcpy(g_PS2glContext.vObjectBS, pParam, 16);
        impPS2glBegin(pParam->mode);
        if (pParam->bFinalCompile)
        {
            if (pPrimBuf != 0 && pPrimBuf->tagGif.NLOOP > 0)
            {
                pPrimBufTemp = pPrimBuf;
                if (g_PS2glContext.nTextureEnableBits & 8)
                {
                    if (pPrimBufTemp != 0)
                    {
                        do
                        {
                            PS2glVU1ListTexCoordsCubeMappingVectorTo2D(pPrimBufTemp);
                            if (pPrimBufTemp->bEOP)
                                break;
                            pPrimBufTemp = pPrimBufTemp->pNext;
                        } while (pPrimBufTemp != 0);
                    }
                }
                pDmaTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail++;
                pDmaTag->qwc = 0;
                pDmaTag->id = 0x50;
                pDmaTag->next = &pPrimBuf->tagDma;
                pDmaTag->p[1] = 0;
                pDmaTag->p[0] = 0;
                if ((g_PS2glContext.uiStaticDisplayListBits & 0x1000800) == 0x1000800)
                {
                    pListData = g_PS2glContext.pCurListData;
                    pListData->pSDLIndices[pListData->uiSDLIndicesSize++] = (int)pDmaTag;
                    pListData->pSDLIndices[pListData->uiSDLIndicesSize++] = 0x80000000;
                }
            }
        }
        else
        {
            PS2glExecuteListVBuf(pPrimBuf);
        }
        g_PS2glContext.bInBeginEndPair = 0;
    }
}

void PS2glExecuteListVBuf(tagGLprimbuf* pPrimBuf)
{
    tagGLprimbuf* pNext;
    int iCount;
    float (*pData)[4];
    unsigned char* pCode;
    int* pTexUnit;
    quad* pQuad;
    while (pPrimBuf != 0)
    {
        pNext = pPrimBuf->pNext;
        iCount = pPrimBuf->nCount;
        pData = pPrimBuf->pData;
        pCode = pPrimBuf->pCode;
        pTexUnit = pPrimBuf->pTexUnit;
        while (iCount--)
        {
            switch (*pCode++)
            {
            case 0:
                *(quad*)g_PS2glContext.vacurColor[0] = *(quad*)pData++;
                break;
            case 1:
                break;
            case 2:
                *(quad*)g_PS2glContext.vcurNormal = *(quad*)pData++;
                break;
            case 3:
                *(quad*)g_PS2glContext.vacurTexCoords[0] = *(quad*)pData++;
                break;
            case 4:
                if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
                {
                    if (g_PS2glContext.eBeginMode == 7)
                        PS2glAssembleQuads();
                    PS2glFlushBuffer(0);
                }
                pQuad = (quad*)g_PS2glContext.pCBuf++;
                *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
                pQuad = (quad*)g_PS2glContext.pCBuf_b++;
                *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
                pQuad = (quad*)g_PS2glContext.pNBuf++;
                *pQuad = *(quad*)g_PS2glContext.vcurNormal;
                pQuad = (quad*)g_PS2glContext.pTBuf++;
                *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
                pQuad = (quad*)g_PS2glContext.pTBuf_b++;
                *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
                pQuad = (quad*)g_PS2glContext.pVBuf++;
                *pQuad = *(quad*)pData++;
                g_PS2glContext.iBufCount++;
                break;
            case 5:
                *(quad*)g_PS2glContext.vacurTexCoords[*pTexUnit] = *(quad*)pData++;
                break;
            case 6:
                *(quad*)g_PS2glContext.vacurColor[*pTexUnit] = *(quad*)pData++;
                break;
            }
        }
        if (pPrimBuf->bEOP)
            break;
        pPrimBuf = pNext;
    }
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
}

int Mode2Prim(unsigned int mode)
{
    int iReturn;
    switch (mode) {
    case 4:
        iReturn = 3;
        break;
    case 5:
    case 8:
        if (g_PS2glContext.nTextureEnableBits & 8)
            iReturn = 3;
        else
            iReturn = 4;
        break;
    case 6:
    case 9:
        if (g_PS2glContext.nTextureEnableBits & 8)
            iReturn = 3;
        else
            iReturn = 5;
        break;
    case 7:
        iReturn = 3;
        break;
    case 1:
        iReturn = 1;
        break;
    case 3:
        iReturn = 2;
        break;
    case 2:
        iReturn = 2;
        break;
    case 0:
        iReturn = 0;
        break;
    case 10:
        iReturn = 6;
        break;
    default:
        iReturn = 3;
        break;
    }
    return iReturn;
}

void recPS2glBegin(unsigned int mode)
{
    anon_64* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_64) + 4);
    pParam = (anon_64*)pNode->aParams;
    pLastBeginParam = (int)pParam;
    pParam->bFinalCompile = g_PS2glContext.bFinalCompile;
    pParam->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glBegin;
    g_PS2glContext.pCurPrimBuf = 0;
    pParam->pPrimBuf = 0;
    if (g_PS2glContext.uiBoundingSphereBits & 2)
        PS2glMergeBB(g_PS2glContext.faObjectBoundingBox, 0);
    else
        memcpy(pParam, g_PS2glContext.vObjectBS, 16);
    g_PS2glContext.ppCurPrimBufHead = &pParam->pPrimBuf;
    g_PS2glContext.iBufLimit = (mode == 7) ? 0x28 : 0x3c;
    if (g_PS2glContext.nTextureEnableBits & 8)
    {
        if (mode == 5 || mode == 6 || mode == 9)
            g_PS2glContext.iBufLimit = 0x16;
    }
    g_PS2glContext.pCurParamBegin = pParam;
    *(quad*)vOldGifTag = *(quad*)g_PS2glContext.pGifTagBuf0;
    g_PS2glContext.pGifTagBuf0->PRIM = Mode2Prim(mode);
    PS2glResetPrimBuffer();
    g_PS2glContext.iPackageBSIndex = 0;
    g_PS2glContext.bInBeginEndPair = 1;
}

void plyPS2glBindTexture(anon_40* param0)
{
    impPS2glBindTexture(param0->target, param0->texture);
}

void recPS2glBindTexture(unsigned int target, unsigned int texture)
{
    anon_40* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_40));
    pParam = (anon_40*)pNode->aParams;
    pParam->target = target;
    pParam->texture = texture;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glBindTexture;
}

void plyPS2glBitmap(anon_83* pParam)
{
    impPS2glBitmap(pParam->width, pParam->height, pParam->xorig, pParam->yorig, pParam->xmove, pParam->ymove, *(unsigned char**)&pParam->bitmap);
}

void recPS2glBitmap(int width, int height, float xorig, float yorig, float xmove, float ymove, unsigned char* bitmap)
{
    tagGLlistnode* pNode;
    anon_83* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_83));
    pParam = (anon_83*)pNode->aParams;
    pParam->width = width;
    pParam->height = height;
    pParam->xorig = xorig;
    pParam->yorig = yorig;
    pParam->xmove = xmove;
    pParam->ymove = ymove;
    pParam->bitmap = (int)PS2glListSaveParam(bitmap, width * height);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glBitmap;
}

void plyPS2glBlendFunc(anon_65* param0)
{
    impPS2glBlendFunc(param0->sfactor, param0->dfactor);
}

void recPS2glBlendFunc(unsigned int sfactor, unsigned int dfactor)
{
    anon_65* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_65));
    pParam = (anon_65*)pNode->aParams;
    pParam->sfactor = sfactor;
    pParam->dfactor = dfactor;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glBlendFunc;
}

void plyPS2glCallList(anon_170* pParam)
{
    impPS2glCallList(pParam->list);
}

void recPS2glCallList(unsigned int list)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_170));
    ((anon_170*)pNode->aParams)->list = list;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCallList;
}

void plyPS2glCallLists(anon_111* pParam)
{
    impPS2glCallLists(pParam->n, pParam->type, pParam->lists);
}

void recPS2glCallLists(int n, unsigned int type, void* lists)
{
    tagGLlistnode* pNode;
    anon_111* pParam;
    int sz;
    pNode = PS2glListAllocNode(sizeof(anon_111));
    pParam = (anon_111*)pNode->aParams;
    pParam->n = n;
    pParam->type = type;
    sz = 0;
    switch (type)
    {
    case 0x1400:
        sz = 4;
        break;
    case 0x1401:
        sz = 4;
        break;
    case 0x1402:
        sz = 4;
        break;
    case 0x1403:
        sz = 4;
        break;
    case 0x1404:
        sz = 4;
        break;
    case 0x1405:
        sz = 4;
        break;
    case 0x1406:
        sz = 4;
        break;
    case 0x1407:
        sz = 2;
        break;
    case 0x1408:
        sz = 3;
        break;
    case 0x1409:
        sz = 4;
        break;
    }
    pParam->lists = (int)PS2glListSaveParam(lists, n * sz);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCallLists;
}

void plyPS2glClear(anon_81* pParam)
{
    impPS2glClear(pParam->mask);
}

void recPS2glClear(unsigned int mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_81));
    ((anon_81*)pNode->aParams)->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClear;
}

void plyPS2glClearAccum(anon_20* pParam)
{
    impPS2glClearAccum(pParam->red, pParam->green, pParam->blue, pParam->alpha);
}

void recPS2glClearAccum(float red, float green, float blue, float alpha)
{
    anon_20* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_20));
    pParam = (anon_20*)pNode->aParams;
    pParam->red = red;
    pParam->green = green;
    pParam->blue = blue;
    pParam->alpha = alpha;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClearAccum;
}

void plyPS2glClearColor(anon_136* pParam)
{
    impPS2glClearColor(pParam->red, pParam->green, pParam->blue, pParam->alpha);
}

void recPS2glClearColor(float red, float green, float blue, float alpha)
{
    anon_136* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_136));
    pParam = (anon_136*)pNode->aParams;
    pParam->red = red;
    pParam->green = green;
    pParam->blue = blue;
    pParam->alpha = alpha;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClearColor;
}

void plyPS2glClearDepth(anon_98* pParam)
{
    impPS2glClearDepth(pParam->depth);
}

void recPS2glClearDepth(double depth)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_98));
    ((anon_98*)pNode->aParams)->depth = depth;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClearDepth;
}

void plyPS2glClearIndex(anon_96* pParam)
{
    impPS2glClearIndex(pParam->c);
}

void recPS2glClearIndex(float c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_96));
    ((anon_96*)pNode->aParams)->c = c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClearIndex;
}

void plyPS2glClearStencil(anon_93* pParam)
{
    impPS2glClearStencil(pParam->s);
}

void recPS2glClearStencil(int s)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_93));
    ((anon_93*)pNode->aParams)->s = s;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClearStencil;
}

void plyPS2glClipPlane(anon_89* param0)
{
    impPS2glClipPlane(param0->plane, (double*)param0->equation);
}

void recPS2glClipPlane(unsigned int plane, double* equation)
{
    tagGLlistnode* pNode;
    anon_89* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_89));
    pParam = (anon_89*)pNode->aParams;
    pParam->plane = plane;
    pParam->equation = (int)PS2glListSaveParam(equation, 4 * sizeof(double));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glClipPlane;
}

void recPS2glColor3b(signed char red, signed char green, signed char blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 127.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 127.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 127.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3d(double red, double green, double blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red;
    g_PS2glContext.valistColor[0][1] = (float)green;
    g_PS2glContext.valistColor[0][2] = (float)blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3f(float red, float green, float blue)
{
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3i(int red, int green, int blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 2147483647.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 2147483647.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 2147483647.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3s(short red, short green, short blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 32767.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 32767.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 32767.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3ub(unsigned char red, unsigned char green, unsigned char blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 255.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 255.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 255.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3ui(unsigned int red, unsigned int green, unsigned int blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 4294967295.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 4294967295.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3us(unsigned short red, unsigned short green, unsigned short blue)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 65535.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 65535.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 65535.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4b(signed char red, signed char green, signed char blue, signed char alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 127.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 127.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 127.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 127.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4f(float red, float green, float blue, float alpha)
{
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4d(double R, double G, double B, double A)
{
    g_PS2glContext.valistColor[0][0] = (float)R;
    g_PS2glContext.valistColor[0][1] = (float)G;
    g_PS2glContext.valistColor[0][2] = (float)B;
    g_PS2glContext.valistColor[0][3] = (float)A;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4i(int red, int green, int blue, int alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 2147483647.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 2147483647.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 2147483647.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 2147483647.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4s(short red, short green, short blue, short alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 32767.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 32767.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 32767.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4ub(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 255.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 255.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 255.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 255.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4ui(unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 4294967295.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 4294967295.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 4294967295.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4us(unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha)
{
    g_PS2glContext.valistColor[0][0] = (float)red / 65535.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 65535.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 65535.0f;
    g_PS2glContext.valistColor[0][3] = (float)alpha / 65535.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3bv(signed char* v)
{
    float blue, green, red;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][0] = red;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3dv(double* v)
{
    float red, green, blue;
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3fv(float* v)
{
    float red, green, blue;
    blue = v[2];
    green = v[1];
    red = v[0];
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3iv(int* v)
{
    float blue, green, red;
    blue = (float)v[2] / 2147483647.0f;
    green = (float)v[1] / 2147483647.0f;
    red = (float)v[0] / 2147483647.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][0] = red;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3sv(short* v)
{
    float blue, green, red;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][0] = red;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3ubv(unsigned char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3uiv(unsigned int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor3usv(unsigned short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4bv(signed char* v)
{
    float alpha, blue, green, red;
    alpha = (float)v[3] / 127.0f;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4dv(double* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3];
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4fv(float* v)
{
    *(quad*)g_PS2glContext.valistColor[0] = *(quad*)v; if (!g_PS2glContext.bFinalCompile) PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4iv(int* v)
{
    int alpha, blue, green, red;
    alpha = v[3];
    blue = v[2];
    green = v[1];
    red = v[0];
    g_PS2glContext.valistColor[0][3] = (float)alpha / 2147483647.0f;
    g_PS2glContext.valistColor[0][2] = (float)blue / 2147483647.0f;
    g_PS2glContext.valistColor[0][1] = (float)green / 2147483647.0f;
    g_PS2glContext.valistColor[0][0] = (float)red / 2147483647.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4sv(short* v)
{
    float alpha, blue, green, red;
    alpha = (float)v[3] / 32767.0f;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4ubv(unsigned char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 255.0f;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4uiv(unsigned int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 4294967295.0f;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glColor4usv(unsigned short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 65535.0f;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.valistColor[0][0] = red;
    g_PS2glContext.valistColor[0][1] = green;
    g_PS2glContext.valistColor[0][2] = blue;
    g_PS2glContext.valistColor[0][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(0, &g_PS2glContext.valistColor[0]);
}

void recPS2glMultiColor3bARB(unsigned int texture, signed char red, signed char green, signed char blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 127.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 127.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 127.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3dARB(unsigned int texture, double red, double green, double blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red;
    g_PS2glContext.valistColor[texture][1] = (float)green;
    g_PS2glContext.valistColor[texture][2] = (float)blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3fARB(unsigned int texture, float red, float green, float blue)
{
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3iARB(unsigned int texture, int red, int green, int blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 2147483647.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 2147483647.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 2147483647.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3sARB(unsigned int texture, short red, short green, short blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 32767.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 32767.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 32767.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 255.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 255.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 255.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 4294967295.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 4294967295.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 65535.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 65535.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 65535.0f;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4bARB(unsigned int texture, signed char red, signed char green, signed char blue, signed char alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 127.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 127.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 127.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 127.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4fARB(unsigned int texture, float red, float green, float blue, float alpha)
{
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4dARB(unsigned int texture, double R, double G, double B, double A)
{
    g_PS2glContext.valistColor[texture][0] = (float)R;
    g_PS2glContext.valistColor[texture][1] = (float)G;
    g_PS2glContext.valistColor[texture][2] = (float)B;
    g_PS2glContext.valistColor[texture][3] = (float)A;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4iARB(unsigned int texture, int red, int green, int blue, int alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 2147483647.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 2147483647.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 2147483647.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 2147483647.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4sARB(unsigned int texture, short red, short green, short blue, short alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 32767.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 32767.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 32767.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 255.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 255.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 255.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 255.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 4294967295.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 4294967295.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 4294967295.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha)
{
    g_PS2glContext.valistColor[texture][0] = (float)red / 65535.0f;
    g_PS2glContext.valistColor[texture][1] = (float)green / 65535.0f;
    g_PS2glContext.valistColor[texture][2] = (float)blue / 65535.0f;
    g_PS2glContext.valistColor[texture][3] = (float)alpha / 65535.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3bvARB(unsigned int texture, signed char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3dvARB(unsigned int texture, double* v)
{
    float red, green, blue;
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3fvARB(unsigned int texture, float* v)
{
    float red, green, blue;
    blue = v[2];
    green = v[1];
    red = v[0];
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3ivARB(unsigned int texture, int* v)
{
    float blue, green, red;
    blue = (float)v[2] / 2147483647.0f;
    green = (float)v[1] / 2147483647.0f;
    red = (float)v[0] / 2147483647.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3svARB(unsigned int texture, short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3ubvARB(unsigned int texture, unsigned char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3uivARB(unsigned int texture, unsigned int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor3usvARB(unsigned int texture, unsigned short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = 1.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4bvARB(unsigned int texture, signed char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 127.0f;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4dvARB(unsigned int texture, double* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3];
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4fvARB(unsigned int texture, float* v)
{
    *(quad*)g_PS2glContext.valistColor[texture] = *(quad*)v; if (!g_PS2glContext.bFinalCompile) PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4ivARB(unsigned int texture, int* v)
{
    float alpha, blue, green, red;
    alpha = (float)v[3] / 2147483647.0f;
    blue = (float)v[2] / 2147483647.0f;
    green = (float)v[1] / 2147483647.0f;
    red = (float)v[0] / 2147483647.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4svARB(unsigned int texture, short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 32767.0f;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4ubvARB(unsigned int texture, unsigned char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 255.0f;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4uivARB(unsigned int texture, unsigned int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 4294967295.0f;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void recPS2glMultiColor4usvARB(unsigned int texture, unsigned short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 65535.0f;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.valistColor[texture][0] = red;
    g_PS2glContext.valistColor[texture][1] = green;
    g_PS2glContext.valistColor[texture][2] = blue;
    g_PS2glContext.valistColor[texture][3] = alpha;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(6, texture, &g_PS2glContext.valistColor[texture]);
}

void plyPS2glColorMask(anon_154* pParam)
{
    impPS2glColorMask(pParam->red, pParam->green, pParam->blue, pParam->alpha);
}

void recPS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
{
    anon_154* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_154));
    pParam = (anon_154*)pNode->aParams;
    pParam->red = red;
    pParam->green = green;
    pParam->blue = blue;
    pParam->alpha = alpha;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glColorMask;
}

void plyPS2glColorMaterial(anon_32* param0)
{
    impPS2glColorMaterial(param0->face, param0->mode);
}

void recPS2glColorMaterial(unsigned int face, unsigned int mode)
{
    anon_32* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_32));
    pParam = (anon_32*)pNode->aParams;
    pParam->face = face;
    pParam->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glColorMaterial;
}

void plyPS2glCopyPixels(anon_27* pParam)
{
    impPS2glCopyPixels(pParam->x, pParam->y, pParam->width, pParam->height, pParam->type);
}

void recPS2glCopyPixels(int x, int y, int width, int height, unsigned int type)
{
    anon_27* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_27));
    pParam = (anon_27*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->height = height;
    pParam->type = type;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCopyPixels;
}

void plyPS2glCopyTexImage1D(anon_14* pParam)
{
    impPS2glCopyTexImage1D(pParam->target, pParam->level, pParam->internalFormat, pParam->x, pParam->y, pParam->width, pParam->border);
}

void recPS2glCopyTexImage1D(unsigned int target, int level, unsigned int internalFormat, int x, int y, int width, int border)
{
    anon_14* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_14));
    pParam = (anon_14*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->internalFormat = internalFormat;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->border = border;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCopyTexImage1D;
}

void plyPS2glCopyTexImage2D(anon_24* pParam)
{
    impPS2glCopyTexImage2D(pParam->target, pParam->level, pParam->internalFormat, pParam->x, pParam->y, pParam->width,
        pParam->height, pParam->border);
}

void recPS2glCopyTexImage2D(unsigned int target, int level, unsigned int internalFormat, int x, int y, int width, int height, int border)
{
    anon_24* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_24));
    pParam = (anon_24*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->internalFormat = internalFormat;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->height = height;
    pParam->border = border;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCopyTexImage2D;
}

void plyPS2glCopyTexSubImage1D(anon_91* pParam)
{
    impPS2glCopyTexSubImage1D(pParam->target, pParam->level, pParam->xoffset, pParam->x, pParam->y, pParam->width);
}

void recPS2glCopyTexSubImage1D(unsigned int target, int level, int xoffset, int x, int y, int width)
{
    anon_91* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_91));
    pParam = (anon_91*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->xoffset = xoffset;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCopyTexSubImage1D;
}

void plyPS2glCopyTexSubImage2D(anon_90* pParam)
{
    impPS2glCopyTexSubImage2D(pParam->target, pParam->level, pParam->xoffset, pParam->yoffset, pParam->x, pParam->y, pParam->width, pParam->height);
}

void recPS2glCopyTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int x, int y, int width, int height)
{
    anon_90* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_90));
    pParam = (anon_90*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->xoffset = xoffset;
    pParam->yoffset = yoffset;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->height = height;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCopyTexSubImage2D;
}

void plyPS2glCullFace(anon_151* pParam)
{
    impPS2glCullFace(pParam->mode);
}

void recPS2glCullFace(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_151));
    ((anon_151*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glCullFace;
}

void plyPS2glDepthFunc(anon_147* pParam)
{
    impPS2glDepthFunc(pParam->func);
}

void recPS2glDepthFunc(unsigned int func)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_147));
    ((anon_147*)pNode->aParams)->func = func;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDepthFunc;
}

void plyPS2glDepthMask(anon_144* pParam)
{
    impPS2glDepthMask(pParam->flag);
}

void recPS2glDepthMask(unsigned char flag)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_144));
    ((anon_144*)pNode->aParams)->flag = flag;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDepthMask;
}

void plyPS2glDepthRange(anon_75* param0)
{
    impPS2glDepthRange(param0->zNear, param0->zFar);
}

void recPS2glDepthRange(double zNear, double zFar)
{
    anon_75* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_75));
    pParam = (anon_75*)pNode->aParams;
    pParam->zNear = zNear;
    pParam->zFar = zFar;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDepthRange;
}

void plyPS2glDisable(anon_172* pParam)
{
    impPS2glDisable(pParam->cap);
}

void recPS2glDisable(unsigned int cap)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_172));
    ((anon_172*)pNode->aParams)->cap = cap;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDisable;
}

void plyPS2glDisableClientState(anon_171* pParam)
{
    impPS2glDisableClientState(pParam->array);
}

void recPS2glDisableClientState(unsigned int array)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_171));
    ((anon_171*)pNode->aParams)->array = array;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDisableClientState;
}

void plyPS2glDrawArrays(anon_80* pParam)
{
    _sceDmaTag* pDmaTag;
    tagListData* pListData;
    if (pParam->pBuf == 0)
        impPS2glDrawArrays(pParam->mode, pParam->first, pParam->count);
    else
    {
        if (g_PS2glContext.eClippingFunction != -1)
        {
            if (g_PS2glContext.nEnableBits & 0x4000)
            {
                if (g_gsContext.ModFlgs)
                    GsUpdate();
            }
            else
            {
                if (g_PS2glContext.uiBoundingSphereBits & 3)
                    memcpy(g_PS2glContext.vObjectBS, pParam, 16);
                impPS2glBegin(pParam->mode);
                impPS2glEnd();
            }
            if (VU1BufferFreeSpace() == 0)
                impPS2glFlush();
            pDmaTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail++;
            pDmaTag->qwc = 0;
            if (pParam->count != 0)
            {
                pDmaTag->id = 0x50;
                pDmaTag->next = (_sceDmaTag*)pParam->pBuf;
            }
            else
            {
                pDmaTag->id = 0x10;
                pDmaTag->next = 0;
            }
            pDmaTag->p[1] = 0;
            pDmaTag->p[0] = 0;
            if ((g_PS2glContext.uiStaticDisplayListBits & 0x1000800) == 0x1000800)
            {
                pListData = g_PS2glContext.pCurListData;
                pListData->pSDLIndices[pListData->uiSDLIndicesSize++] = (int)pDmaTag;
                pListData->pSDLIndices[pListData->uiSDLIndicesSize] = 0x81000000;
                if (pParam->count == 0)
                    pListData->pSDLIndices[pListData->uiSDLIndicesSize] |= 0x02000000;
                pListData->uiSDLIndicesSize++;
            }
        }
    }
}

void recPS2glDrawArrays(unsigned int mode, int first, int count)
{
    anon_80* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_80));
    pParam = (anon_80*)pNode->aParams;
    pParam->mode = mode;
    pParam->first = first;
    pParam->count = count;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDrawArrays;
    if (g_PS2glContext.VertexArray.stride < 0)
    {
        if (pParam->count != 0)
        {
            g_aDmaTag = PS2glListSaveParamSpace(PS2glInternalArraysSize(mode, count) << 4);
            pParam->pBuf = (float (*)[4])g_aDmaTag;
            *(quad*)vOldGifTag = *(quad*)g_PS2glContext.pGifTagBuf0;
            g_PS2glContext.pGifTagBuf0->PRIM = Mode2Prim(mode);
            g_PS2glContext.iPackageBSIndex = 0;
            PS2glInternalDrawArrays(pParam->mode, pParam->first, pParam->count, g_PS2glContext.VertexArray.stride, 0);
            memcpy(pParam, g_PS2glContext.vObjectBS, 16);
            *(quad*)g_PS2glContext.pGifTagBuf0 = *(quad*)vOldGifTag;
            pParam->packageCount = iDmaTagCount;
        }
        else
        {
            pParam->pBuf = (float (*)[4])0x10;
            g_PS2glContext.iPackageBSIndex = 0;
            pParam->packageCount = iDmaTagCount;
        }
    }
    else
    {
        pParam->pBuf = 0;
    }
}

void plyPS2glDrawBuffer(anon_84* pParam)
{
    impPS2glDrawBuffer(pParam->mode);
}

void recPS2glDrawBuffer(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_84));
    ((anon_84*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDrawBuffer;
}

void plyPS2glDrawElements(anon_11* pParam)
{
    impPS2glDrawElements(pParam->mode, pParam->count, pParam->type, pParam->indices);
}

void recPS2glDrawElements(unsigned int mode, int count, unsigned int type, void* indices)
{
    tagGLlistnode* pNode;
    anon_11* pParam;
    int sz;
    pNode = PS2glListAllocNode(sizeof(anon_11));
    pParam = (anon_11*)pNode->aParams;
    pParam->mode = mode;
    pParam->count = count;
    pParam->type = type;
    sz = 0;
    switch (type)
    {
    case 0x1400:
        sz = 4;
        break;
    case 0x1401:
        sz = 4;
        break;
    case 0x1402:
        sz = 4;
        break;
    case 0x1403:
        sz = 4;
        break;
    case 0x1404:
        sz = 4;
        break;
    case 0x1405:
        sz = 4;
        break;
    case 0x1406:
        sz = 4;
        break;
    case 0x1407:
        sz = 2;
        break;
    case 0x1408:
        sz = 3;
        break;
    case 0x1409:
        sz = 4;
        break;
    }
    pParam->indices = (int)PS2glListSaveParam(indices, count * sz);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDrawElements;
}

void plyPS2glDrawPixels(anon_5* pParam)
{
    impPS2glDrawPixels(pParam->width, pParam->height, pParam->format, pParam->type, pParam->pixels);
}

void recPS2glDrawPixels(int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    anon_5* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_5));
    pParam = (anon_5*)pNode->aParams;
    pParam->width = width;
    pParam->height = height;
    pParam->format = format;
    pParam->type = type;
    pParam->pixels = (int)pixels;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glDrawPixels;
}

void plyPS2glEdgeFlag(anon_164* pParam)
{
    impPS2glEdgeFlag(pParam->flag);
}

void recPS2glEdgeFlag(unsigned char flag)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_164));
    ((anon_164*)pNode->aParams)->flag = flag;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEdgeFlag;
}

void plyPS2glEdgeFlagv(anon_161* pParam)
{
    impPS2glEdgeFlagv((void*)(pParam->flag));
}

void recPS2glEdgeFlagv(unsigned char* flag)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_161));
    ((anon_161*)pNode->aParams)->flag = (int)flag;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEdgeFlagv;
}

void plyPS2glEnable(anon_159* pParam)
{
    impPS2glEnable(pParam->cap);
}

void recPS2glEnable(unsigned int cap)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_159));
    ((anon_159*)pNode->aParams)->cap = cap;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEnable;
}

void plyPS2glEnableClientState(anon_156* pParam)
{
    impPS2glEnableClientState(pParam->array);
}

void recPS2glEnableClientState(unsigned int array)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_156));
    ((anon_156*)pNode->aParams)->array = array;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEnableClientState;
}

void recPS2glEnd(void)
{
    unsigned int mode;
    if (g_PS2glContext.bFinalCompile)
    {
        mode = g_PS2glContext.pCurParamBegin->mode;
        if (mode == 7)
            PS2glListAssembleQuads();
        PS2glListSaveBuffer(1);
        if (g_PS2glContext.nTextureEnableBits & 8)
        {
            if (mode == 5 || mode == 6 || mode == 9)
                g_PS2glContext.pCurParamBegin->mode = 4;
        }
    }
    else
    {
        PS2glListSaveVBuf(1);
    }
    if (g_PS2glContext.uiBoundingSphereBits & 2)
        PS2glComputeBSfromBB((float*)pLastBeginParam, g_PS2glContext.faObjectBoundingBox);
    *(quad*)g_PS2glContext.pGifTagBuf0 = *(quad*)vOldGifTag;
    g_PS2glContext.bInBeginEndPair = 0;
}

#pragma auto_inline on
void recPS2glEvalCoord1d(double u)
{
    recPS2glEvalCoord1f((float)u);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glEvalCoord1dv(double* u)
{
    recPS2glEvalCoord1f((float)u[0]);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glEvalCoord1f(anon_186* pParam)
{
    impPS2glEvalCoord1f(pParam->u);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glEvalCoord1f(float u)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_186));
    ((anon_186*)pNode->aParams)->u = u;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalCoord1f;
}
#pragma auto_inline reset

void plyPS2glEvalCoord1fv(anon_183* pParam)
{
    impPS2glEvalCoord1fv((void*)(pParam->u));
}

void recPS2glEvalCoord1fv(float* u)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_183));
    ((anon_183*)pNode->aParams)->u = (int)u;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalCoord1fv;
}

void recPS2glEvalCoord2d(double u, double v)
{
    recPS2glEvalCoord2f((float)u, (float)v);
}

void recPS2glEvalCoord2dv(double* u)
{
    recPS2glEvalCoord2f((float)u[0], (float)u[1]);
}

void plyPS2glEvalCoord2f(anon_55* pParam)
{
    impPS2glEvalCoord2f(pParam->u, pParam->v);
}

#pragma auto_inline on
void recPS2glEvalCoord2f(float u, float v)
{
    tagGLlistnode* pNode;
    anon_55* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_55));
    pParam = (anon_55*)pNode->aParams;
    pParam->u = u;
    pParam->v = v;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalCoord2f;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glEvalCoord2fv(float* u)
{
    recPS2glEvalCoord2f(u[0], u[1]);
}
#pragma auto_inline reset

void plyPS2glEvalMesh1(anon_43* pParam)
{
    impPS2glEvalMesh1(pParam->mode, pParam->i1, pParam->i2);
}

void recPS2glEvalMesh1(unsigned int mode, int i1, int i2)
{
    anon_43* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_43));
    pParam = (anon_43*)pNode->aParams;
    pParam->mode = mode;
    pParam->i1 = i1;
    pParam->i2 = i2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalMesh1;
}

void plyPS2glEvalMesh2(anon_95* pParam)
{
    impPS2glEvalMesh2(pParam->mode, pParam->i1, pParam->i2, pParam->j1, pParam->j2);
}

void recPS2glEvalMesh2(unsigned int mode, int i1, int i2, int j1, int j2)
{
    anon_95* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_95));
    pParam = (anon_95*)pNode->aParams;
    pParam->mode = mode;
    pParam->i1 = i1;
    pParam->i2 = i2;
    pParam->j1 = j1;
    pParam->j2 = j2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalMesh2;
}

void plyPS2glEvalPoint1(anon_73* pParam)
{
    impPS2glEvalPoint1(pParam->i);
}

void recPS2glEvalPoint1(int i)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_73));
    ((anon_73*)pNode->aParams)->i = i;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalPoint1;
}

void plyPS2glEvalPoint2(anon_68* param0)
{
    impPS2glEvalPoint2(param0->i, param0->j);
}

void recPS2glEvalPoint2(int i, int j)
{
    anon_68* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_68));
    pParam = (anon_68*)pNode->aParams;
    pParam->i = i;
    pParam->j = j;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glEvalPoint2;
}

void plyPS2glFogf(anon_15* param0)
{
    impPS2glFogf(param0->pname, param0->param);
}

#pragma auto_inline on
void recPS2glFogf(unsigned int pname, float param)
{
    anon_15* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_15));
    pParam = (anon_15*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFogf;
}
#pragma auto_inline reset

void plyPS2glFogfv(anon_70* param0)
{
    impPS2glFogfv(param0->pname, param0->params);
}

void recPS2glFogfv(unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_70* pParam;
    if (pname == 0xB66)
    {
        pNode = PS2glListAllocNode(sizeof(anon_70));
        pParam = (anon_70*)pNode->aParams;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFogfv;
    }
    else
    {
        recPS2glFogf(pname, *params);
    }
}

void plyPS2glFogi(anon_23* param0)
{
    impPS2glFogi(param0->pname, param0->param);
}

#pragma auto_inline on
void recPS2glFogi(unsigned int pname, int param)
{
    anon_23* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_23));
    pParam = (anon_23*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFogi;
}
#pragma auto_inline reset

void plyPS2glFogiv(anon_69* param0)
{
    impPS2glFogiv(param0->pname, param0->params);
}

void recPS2glFogiv(unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_69* pParam;
    if (pname == 0xB66)
    {
        pNode = PS2glListAllocNode(sizeof(anon_69));
        pParam = (anon_69*)pNode->aParams;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFogiv;
    }
    else
    {
        recPS2glFogi(pname, *params);
    }
}

void plyPS2glFrontFace(anon_163* pParam)
{
    impPS2glFrontFace(pParam->mode);
}

void recPS2glFrontFace(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_163));
    ((anon_163*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFrontFace;
}

void plyPS2glFrustum(anon_142* pParam)
{
    impPS2glFrustum(pParam->left, pParam->right, pParam->bottom, pParam->top, pParam->zNear, pParam->zFar);
}

void recPS2glFrustum(double left, double right, double bottom, double top, double zNear, double zFar)
{
    unsigned int tmp;
    anon_142* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_142) + 4);
    tmp = (unsigned int)pNode;
    pNode = (tagGLlistnode*)(tmp + ((~tmp + 1) & 7));
    pParam = (anon_142*)pNode->aParams;
    pParam->left = left;
    pParam->right = right;
    pParam->bottom = bottom;
    pParam->top = top;
    pParam->zNear = zNear;
    pParam->zFar = zFar;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glFrustum;
}

void plyPS2glHint(anon_123* param0)
{
    impPS2glHint(param0->target, param0->mode);
}

void recPS2glHint(unsigned int target, unsigned int mode)
{
    anon_123* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_123));
    pParam = (anon_123*)pNode->aParams;
    pParam->target = target;
    pParam->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glHint;
}

void plyPS2glIndexMask(anon_36* pParam)
{
    impPS2glIndexMask(pParam->mask);
}

void recPS2glIndexMask(unsigned int mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_36));
    ((anon_36*)pNode->aParams)->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexMask;
}

#pragma auto_inline on
void recPS2glIndexd(double c)
{
    recPS2glIndexf((float)c);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glIndexdv(double* c)
{
    recPS2glIndexf((float)c[0]);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glIndexf(anon_152* pParam)
{
    impPS2glIndexf(pParam->c);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glIndexf(float c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_152));
    ((anon_152*)pNode->aParams)->c = c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexf;
}
#pragma auto_inline reset

void plyPS2glIndexfv(anon_148* pParam)
{
    impPS2glIndexfv((void*)(pParam->c));
}

void recPS2glIndexfv(float* c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_148));
    ((anon_148*)pNode->aParams)->c = (int)c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexfv;
}

void plyPS2glIndexi(anon_146* pParam)
{
    impPS2glIndexi(pParam->c);
}

void recPS2glIndexi(int c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_146));
    ((anon_146*)pNode->aParams)->c = c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexi;
}

void plyPS2glIndexiv(anon_141* pParam)
{
    impPS2glIndexiv((void*)(pParam->c));
}

void recPS2glIndexiv(int* c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_141));
    ((anon_141*)pNode->aParams)->c = (int)c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexiv;
}

void plyPS2glIndexs(anon_140* pParam)
{
    impPS2glIndexs(pParam->c);
}

void recPS2glIndexs(short c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_140));
    ((anon_140*)pNode->aParams)->c = c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexs;
}

void plyPS2glIndexsv(anon_137* pParam)
{
    impPS2glIndexsv((void*)(pParam->c));
}

void recPS2glIndexsv(short* c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_137));
    ((anon_137*)pNode->aParams)->c = (int)c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexsv;
}

void plyPS2glIndexub(anon_135* pParam)
{
    impPS2glIndexub(pParam->c);
}

void recPS2glIndexub(unsigned char c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_135));
    ((anon_135*)pNode->aParams)->c = c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexub;
}

void plyPS2glIndexubv(anon_130* pParam)
{
    impPS2glIndexubv((void*)(pParam->c));
}

void recPS2glIndexubv(unsigned char* c)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_130));
    ((anon_130*)pNode->aParams)->c = (int)c;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glIndexubv;
}

void recPS2glInitNames(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glInitNames;
}

void plyPS2glLightModelf(anon_6* param0)
{
    impPS2glLightModelf(param0->pname, param0->param);
}

#pragma auto_inline on
void recPS2glLightModelf(unsigned int pname, float param)
{
    anon_6* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_6));
    pParam = (anon_6*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightModelf;
}
#pragma auto_inline reset

void plyPS2glLightModelfv(anon_47* param0)
{
    impPS2glLightModelfv(param0->pname, param0->params);
}

void recPS2glLightModelfv(unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_47* pParam;
    if (pname == 0xB53)
    {
        pNode = PS2glListAllocNode(sizeof(anon_47));
        pParam = (anon_47*)pNode->aParams;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightModelfv;
    }
    else
    {
        recPS2glLightModelf(pname, *params);
    }
}

void plyPS2glLightModeli(anon_74* param0)
{
    impPS2glLightModeli(param0->pname, param0->param);
}

#pragma auto_inline on
void recPS2glLightModeli(unsigned int pname, int param)
{
    anon_74* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_74));
    pParam = (anon_74*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightModeli;
}
#pragma auto_inline reset

void plyPS2glLightModeliv(anon_105* param0)
{
    impPS2glLightModeliv(param0->pname, param0->params);
}

void recPS2glLightModeliv(unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_105* pParam;
    if (pname == 0xB53)
    {
        pNode = PS2glListAllocNode(sizeof(anon_105));
        pParam = (anon_105*)pNode->aParams;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightModeliv;
    }
    else
    {
        recPS2glLightModeli(pname, *params);
    }
}

void plyPS2glLightf(anon_77* pParam)
{
    impPS2glLightf(pParam->light, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glLightf(unsigned int light, unsigned int pname, float param)
{
    anon_77* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_77));
    pParam = (anon_77*)pNode->aParams;
    pParam->light = light;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightf;
}
#pragma auto_inline reset

void plyPS2glLightfv(anon_118* pParam)
{
    float vParam[4];
    memcpy(vParam, pParam->params, sizeof(vParam));
    impPS2glLightfv(pParam->light, pParam->pname, vParam);
}

#pragma auto_inline on
void recPS2glLightfv(unsigned int light, unsigned int pname, float* params)
{
    anon_118* pParam;
    tagGLlistnode* pNode;
    switch (pname)
    {
    case 0x1200:
    case 0x1201:
    case 0x1202:
    case 0x1203:
    case 0x1204:
        pNode = PS2glListAllocNode(sizeof(anon_118));
        pParam = (anon_118*)pNode->aParams;
        pParam->light = light;
        pParam->pname = pname;
        memcpy(pParam->params, params, sizeof(pParam->params));
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLightfv;
        break;
    default:
        recPS2glLightf(light, pname, *params);
        break;
    }
}
#pragma auto_inline reset

void plyPS2glLighti(anon_61* pParam)
{
    impPS2glLighti(pParam->light, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glLighti(unsigned int light, unsigned int pname, int param)
{
    anon_61* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_61));
    pParam = (anon_61*)pNode->aParams;
    pParam->light = light;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLighti;
}
#pragma auto_inline reset

void recPS2glLightiv(unsigned int light, unsigned int pname, int* params)
{
    int i;
    float fparams[4];
    switch (pname)
    {
    case 0x1200:
    case 0x1201:
    case 0x1202:
    case 0x1203:
    case 0x1204:
        for (i = 0; i < 4; i++)
        {
            fparams[i] = (float)params[i];
        }
        recPS2glLightfv(light, pname, fparams);
        return;
    default:
        recPS2glLighti(light, pname, *params);
        break;
    }
}

void plyPS2glLineStipple(anon_48* param0)
{
    impPS2glLineStipple(param0->factor, param0->pattern);
}

void recPS2glLineStipple(int factor, unsigned short pattern)
{
    anon_48* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_48));
    pParam = (anon_48*)pNode->aParams;
    pParam->factor = factor;
    pParam->pattern = pattern;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLineStipple;
}

void plyPS2glLineWidth(anon_87* pParam)
{
    impPS2glLineWidth(pParam->width);
}

void recPS2glLineWidth(float width)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_87));
    ((anon_87*)pNode->aParams)->width = width;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLineWidth;
}

void plyPS2glListBase(anon_86* pParam)
{
    impPS2glListBase(pParam->base);
}

void recPS2glListBase(unsigned int base)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_86));
    ((anon_86*)pNode->aParams)->base = base;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glListBase;
}

void recPS2glLoadIdentity(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glLoadIdentity;
}

void plyPS2glLoadMatrixd(anon_160* pParam)
{
    impPS2glLoadMatrixd((void*)(pParam->m));
}

void recPS2glLoadMatrixd(double* m)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_160));
    ((anon_160*)pNode->aParams)->m = (int)PS2glListSaveParam(m, 0x80);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLoadMatrixd;
}

void plyPS2glLoadMatrixf(anon_168* pParam)
{
    impPS2glLoadMatrixf((void*)(pParam->m));
}

void recPS2glLoadMatrixf(float* m)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_168));
    ((anon_168*)pNode->aParams)->m = (int)PS2glListSaveParam(m, 0x40);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLoadMatrixf;
}

void plyPS2glLoadName(anon_177* pParam)
{
    impPS2glLoadName(pParam->name);
}

void recPS2glLoadName(unsigned int name)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_177));
    ((anon_177*)pNode->aParams)->name = name;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLoadName;
}

void plyPS2glLogicOp(anon_174* pParam)
{
    impPS2glLogicOp(pParam->opcode);
}

void recPS2glLogicOp(unsigned int opcode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_174));
    ((anon_174*)pNode->aParams)->opcode = opcode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glLogicOp;
}

void plyPS2glMap1d(anon_167* pParam)
{
    impPS2glMap1d(pParam->target, pParam->u1, pParam->u2, pParam->stride, pParam->order, pParam->points);
}

void recPS2glMap1d(unsigned int target, double u1, double u2, int stride, int order, double* points)
{
    unsigned int tmp;
    anon_167* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_167) + 4);
    tmp = (unsigned int)pNode;
    tmp = tmp + ((~tmp + 1) & 7);
    pNode = (tagGLlistnode*)tmp;
    pParam = (anon_167*)pNode->aParams;
    pParam->target = target;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pParam->stride = stride;
    pParam->order = order;
    pParam->points = (int)PS2glListSaveParam(points, stride * order * sizeof(double));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMap1d;
}

void plyPS2glMap1f(anon_3* pParam)
{
    impPS2glMap1f(pParam->target, pParam->u1, pParam->u2, pParam->stride, pParam->order, pParam->points);
}

void recPS2glMap1f(unsigned int target, float u1, float u2, int stride, int order, float* points)
{
    tagGLlistnode* pNode;
    anon_3* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_3));
    pParam = (anon_3*)pNode->aParams;
    pParam->target = target;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pParam->stride = stride;
    pParam->order = order;
    pParam->points = (int)PS2glListSaveParam(points, stride * order * sizeof(float));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMap1f;
}

void plyPS2glMap2d(anon_44* pParam)
{
    impPS2glMap2d(pParam->target, pParam->u1, pParam->u2, pParam->ustride, pParam->uorder, pParam->v1, pParam->v2,
        pParam->vstride, pParam->vorder, (double*)pParam->points);
}

void recPS2glMap2d(unsigned int target, double u1, double u2, int ustride, int uorder, double v1, double v2, int vstride, int vorder, double* points)
{
    unsigned int tmp;
    anon_44* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_44) + 4);
    tmp = (unsigned int)pNode;
    tmp = tmp + ((~tmp + 1) & 7);
    pNode = (tagGLlistnode*)tmp;
    pParam = (anon_44*)pNode->aParams;
    pParam->target = target;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pParam->ustride = ustride;
    pParam->uorder = uorder;
    pParam->v1 = v1;
    pParam->v2 = v2;
    pParam->vstride = vstride;
    pParam->vorder = vorder;
    pParam->points = (int)PS2glListSaveParam(points, vstride * vorder * sizeof(double));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMap2d;
}

void plyPS2glMap2f(anon_94* pParam)
{
    impPS2glMap2f(pParam->target, pParam->u1, pParam->u2, pParam->ustride, pParam->uorder, pParam->v1, pParam->v2,
        pParam->vstride, pParam->vorder, *(float**)&pParam->points);
}

void recPS2glMap2f(unsigned int target, float u1, float u2, int ustride, int uorder, float v1, float v2, int vstride, int vorder, float* points)
{
    tagGLlistnode* pNode;
    anon_94* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_94));
    pParam = (anon_94*)pNode->aParams;
    pParam->target = target;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pParam->ustride = ustride;
    pParam->uorder = uorder;
    pParam->v1 = v1;
    pParam->v2 = v2;
    pParam->vstride = vstride;
    pParam->vorder = vorder;
    pParam->points = (int)PS2glListSaveParam(points, vstride * vorder * sizeof(float));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMap2f;
}

#pragma auto_inline on
void recPS2glMapGrid1d(int un, double u1, double u2)
{
    recPS2glMapGrid1f(un, (float)u1, (float)u2);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glMapGrid1f(anon_88* pParam)
{
    impPS2glMapGrid1f(pParam->un, pParam->u1, pParam->u2);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glMapGrid1f(int un, float u1, float u2)
{
    tagGLlistnode* pNode;
    anon_88* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_88));
    pParam = (anon_88*)pNode->aParams;
    pParam->un = un;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMapGrid1f;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glMapGrid2d(int un, double u1, double u2, int vn, double v1, double v2)
{
    recPS2glMapGrid2f(un, (float)u1, (float)u2, vn, (float)v1, (float)v2);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glMapGrid2f(anon_113* pParam)
{
    impPS2glMapGrid2f(pParam->un, pParam->u1, pParam->u2, pParam->vn, pParam->v1, pParam->v2);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glMapGrid2f(int un, float u1, float u2, int vn, float v1, float v2)
{
    tagGLlistnode* pNode;
    anon_113* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_113));
    pParam = (anon_113*)pNode->aParams;
    pParam->un = un;
    pParam->u1 = u1;
    pParam->u2 = u2;
    pParam->vn = vn;
    pParam->v1 = v1;
    pParam->v2 = v2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMapGrid2f;
}
#pragma auto_inline reset

void plyPS2glMaterialf(anon_52* pParam)
{
    impPS2glMaterialf(pParam->face, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glMaterialf(unsigned int face, unsigned int pname, float param)
{
    anon_52* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_52));
    pParam = (anon_52*)pNode->aParams;
    pParam->face = face;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMaterialf;
}
#pragma auto_inline reset

void plyPS2glMaterialfv(anon_134* pParam)
{
    impPS2glMaterialfv(pParam->face, pParam->pname, pParam->params);
}

void recPS2glMaterialfv(unsigned int face, unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_134* pParam;
    if (pname == 0x1601)
    {
        recPS2glMaterialf(face, pname, *params);
    }
    else
    {
        pNode = PS2glListAllocNode(sizeof(anon_134));
        pParam = (anon_134*)pNode->aParams;
        pParam->face = face;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMaterialfv;
    }
}

void plyPS2glMateriali(anon_35* pParam)
{
    impPS2glMateriali(pParam->face, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glMateriali(unsigned int face, unsigned int pname, int param)
{
    anon_35* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_35));
    pParam = (anon_35*)pNode->aParams;
    pParam->face = face;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMateriali;
}
#pragma auto_inline reset

void plyPS2glMaterialiv(anon_115* pParam)
{
    impPS2glMaterialiv(pParam->face, pParam->pname, pParam->params);
}

void recPS2glMaterialiv(unsigned int face, unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_115* pParam;
    if (pname == 0x1601)
    {
        recPS2glMateriali(face, pname, *params);
    }
    else
    {
        pNode = PS2glListAllocNode(sizeof(anon_115));
        pParam = (anon_115*)pNode->aParams;
        pParam->face = face;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMaterialiv;
    }
}

void plyPS2glMatrixMode(anon_108* pParam)
{
    impPS2glMatrixMode(pParam->mode);
}

void recPS2glMatrixMode(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_108));
    ((anon_108*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMatrixMode;
}

void plyPS2glMultMatrixd(anon_107* pParam)
{
    impPS2glMultMatrixd((void*)(pParam->m));
}

void recPS2glMultMatrixd(double* m)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_107));
    ((anon_107*)pNode->aParams)->m = (int)PS2glListSaveParam(m, 0x80);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMultMatrixd;
}

void plyPS2glMultMatrixf(anon_117* pParam)
{
    impPS2glMultMatrixf((void*)(pParam->m));
}

void recPS2glMultMatrixf(float* m)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_117));
    ((anon_117*)pNode->aParams)->m = (int)PS2glListSaveParam(m, 0x40);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glMultMatrixf;
}

void plyPS2glNewList(anon_63* param0)
{
    impPS2glNewList(param0->list, param0->mode);
}

void recPS2glNewList(unsigned int list, unsigned int mode)
{
    anon_63* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_63));
    pParam = (anon_63*)pNode->aParams;
    pParam->list = list;
    pParam->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glNewList;
}

void recPS2glNormal3b(signed char nx, signed char ny, signed char nz)
{
    g_PS2glContext.vlistNormal[0] = (float)nx / 127.0f;
    g_PS2glContext.vlistNormal[1] = (float)ny / 127.0f;
    g_PS2glContext.vlistNormal[2] = (float)nz / 127.0f;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3s(short nx, short ny, short nz)
{
    g_PS2glContext.vlistNormal[0] = (float)nx / 32767.0f;
    g_PS2glContext.vlistNormal[1] = (float)ny / 32767.0f;
    g_PS2glContext.vlistNormal[2] = (float)nz / 32767.0f;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3i(int nx, int ny, int nz)
{
    g_PS2glContext.vlistNormal[0] = (float)nx / 2147483648.0f;
    g_PS2glContext.vlistNormal[1] = (float)ny / 2147483648.0f;
    g_PS2glContext.vlistNormal[2] = (float)nz / 2147483648.0f;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3d(double nx, double ny, double nz)
{
    g_PS2glContext.vlistNormal[0] = (float)nx;
    g_PS2glContext.vlistNormal[1] = (float)ny;
    g_PS2glContext.vlistNormal[2] = (float)nz;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3f(float nx, float ny, float nz)
{
    g_PS2glContext.vlistNormal[0] = nx;
    g_PS2glContext.vlistNormal[1] = ny;
    g_PS2glContext.vlistNormal[2] = nz;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3bv(signed char* v)
{
    float x, y, z;
    z = (float)v[2] / 127.0f;
    y = (float)v[1] / 127.0f;
    x = (float)v[0] / 127.0f;
    g_PS2glContext.vlistNormal[0] = x;
    g_PS2glContext.vlistNormal[1] = y;
    g_PS2glContext.vlistNormal[2] = z;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3sv(short* v)
{
    float x, y, z;
    z = (float)v[2] / 32767.0f;
    y = (float)v[1] / 32767.0f;
    x = (float)v[0] / 32767.0f;
    g_PS2glContext.vlistNormal[0] = x;
    g_PS2glContext.vlistNormal[1] = y;
    g_PS2glContext.vlistNormal[2] = z;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3iv(int* v)
{
    float z = (float)v[2] / 2147483648.0f, y = (float)v[1] / 2147483648.0f, x = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vlistNormal[0] = x;
    g_PS2glContext.vlistNormal[1] = y;
    g_PS2glContext.vlistNormal[2] = z;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3dv(double* v)
{
    float x, y, z;
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    g_PS2glContext.vlistNormal[0] = x;
    g_PS2glContext.vlistNormal[1] = y;
    g_PS2glContext.vlistNormal[2] = z;
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void recPS2glNormal3fv(float* v)
{
    g_PS2glContext.vlistNormal[0] = v[0];
    g_PS2glContext.vlistNormal[1] = v[1];
    g_PS2glContext.vlistNormal[2] = v[2];
    g_PS2glContext.vlistNormal[3] = 0.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(2, (float (*)[4])g_PS2glContext.vlistNormal);
}

void plyPS2glOrtho(anon_82* pParam)
{
    impPS2glOrtho(pParam->left, pParam->right, pParam->bottom, pParam->top, pParam->zNear, pParam->zFar);
}

void recPS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar)
{
    unsigned int tmp;
    anon_82* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_82) + 4);
    tmp = (unsigned int)pNode;
    tmp = tmp + ((~tmp + 1) & 7);
    pNode = (tagGLlistnode*)tmp;
    pParam = (anon_82*)pNode->aParams;
    pParam->left = left;
    pParam->right = right;
    pParam->bottom = bottom;
    pParam->top = top;
    pParam->zNear = zNear;
    pParam->zFar = zFar;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glOrtho;
}

void plyPS2glPassThrough(anon_110* pParam)
{
    impPS2glPassThrough(pParam->token);
}

void recPS2glPassThrough(float token)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_110));
    ((anon_110*)pNode->aParams)->token = token;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPassThrough;
}

void plyPS2glPixelMapfv(anon_51* pParam)
{
    impPS2glPixelMapfv(pParam->map, pParam->mapsize, pParam->values);
}

void recPS2glPixelMapfv(unsigned int map, int mapsize, float* values)
{
    tagGLlistnode* pNode;
    anon_51* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_51));
    pParam = (anon_51*)pNode->aParams;
    pParam->map = map;
    pParam->mapsize = mapsize;
    pParam->values = (int)PS2glListSaveParam(values, mapsize * sizeof(float));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelMapfv;
}

void plyPS2glPixelMapuiv(anon_12* pParam)
{
    impPS2glPixelMapuiv(pParam->map, pParam->mapsize, pParam->values);
}

void recPS2glPixelMapuiv(unsigned int map, int mapsize, unsigned int* values)
{
    tagGLlistnode* pNode;
    anon_12* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_12));
    pParam = (anon_12*)pNode->aParams;
    pParam->map = map;
    pParam->mapsize = mapsize;
    pParam->values = (int)PS2glListSaveParam(values, mapsize * sizeof(unsigned int));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelMapuiv;
}

void plyPS2glPixelMapusv(anon_59* pParam)
{
    impPS2glPixelMapusv(pParam->map, pParam->mapsize, pParam->values);
}

void recPS2glPixelMapusv(unsigned int map, int mapsize, unsigned short* values)
{
    tagGLlistnode* pNode;
    anon_59* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_59));
    pParam = (anon_59*)pNode->aParams;
    pParam->map = map;
    pParam->mapsize = mapsize;
    pParam->values = (int)PS2glListSaveParam(values, mapsize * sizeof(unsigned short));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelMapusv;
}

void plyPS2glPixelTransferf(anon_4* param0)
{
    impPS2glPixelTransferf(param0->pname, param0->param);
}

void recPS2glPixelTransferf(unsigned int pname, float param)
{
    anon_4* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_4));
    pParam = (anon_4*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelTransferf;
}

void plyPS2glPixelTransferi(anon_54* param0)
{
    impPS2glPixelTransferi(param0->pname, param0->param);
}

void recPS2glPixelTransferi(unsigned int pname, int param)
{
    anon_54* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_54));
    pParam = (anon_54*)pNode->aParams;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelTransferi;
}

void plyPS2glPixelZoom(anon_0* pParam)
{
    impPS2glPixelZoom(pParam->xfactor, pParam->yfactor);
}

void recPS2glPixelZoom(float xfactor, float yfactor)
{
    anon_0* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_0));
    pParam = (anon_0*)pNode->aParams;
    pParam->xfactor = xfactor;
    pParam->yfactor = yfactor;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPixelZoom;
}

void plyPS2glPointSize(anon_124* pParam)
{
    impPS2glPointSize(pParam->size);
}

void recPS2glPointSize(float size)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_124));
    ((anon_124*)pNode->aParams)->size = size;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPointSize;
}

void plyPS2glPolygonMode(anon_50* param0)
{
    impPS2glPolygonMode(param0->face, param0->mode);
}

void recPS2glPolygonMode(unsigned int face, unsigned int mode)
{
    anon_50* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_50));
    pParam = (anon_50*)pNode->aParams;
    pParam->face = face;
    pParam->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPolygonMode;
}

void plyPS2glPolygonOffset(anon_92* pParam)
{
    impPS2glPolygonOffset(pParam->factor, pParam->units);
}

void recPS2glPolygonOffset(float factor, float units)
{
    anon_92* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_92));
    pParam = (anon_92*)pNode->aParams;
    pParam->factor = factor;
    pParam->units = units;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPolygonOffset;
}

void plyPS2glPolygonStipple(anon_184* pParam)
{
    impPS2glPolygonStipple((void*)(pParam->mask));
}

void recPS2glPolygonStipple(unsigned char* mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_184));
    ((anon_184*)pNode->aParams)->mask = (int)PS2glListSaveParam(mask, 0x400);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPolygonStipple;
}

void recPS2glPopAttrib(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glPopAttrib;
}

void recPS2glPopClientAttrib(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glPopClientAttrib;
}

void recPS2glPopMatrix(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glPopMatrix;
}

void recPS2glPopName(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glPopName;
}

void plyPS2glPrioritizeTextures(anon_67* pParam)
{
    impPS2glPrioritizeTextures(pParam->n, pParam->textures, pParam->priorities);
}

void recPS2glPrioritizeTextures(int n, unsigned int* textures, float* priorities)
{
    tagGLlistnode* pNode;
    anon_67* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_67));
    pParam = (anon_67*)pNode->aParams;
    pParam->n = n;
    pParam->textures = (int)PS2glListSaveParam(textures, n * sizeof(unsigned int));
    pParam->priorities = (int)PS2glListSaveParam(priorities, n * sizeof(float));
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPrioritizeTextures;
}

void plyPS2glPushAttrib(anon_1* pParam)
{
    impPS2glPushAttrib(pParam->mask);
}

void recPS2glPushAttrib(unsigned int mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_1));
    ((anon_1*)pNode->aParams)->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPushAttrib;
}

void plyPS2glPushClientAttrib(anon_189* pParam)
{
    impPS2glPushClientAttrib(pParam->mask);
}

void recPS2glPushClientAttrib(unsigned int mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_189));
    ((anon_189*)pNode->aParams)->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPushClientAttrib;
}

void recPS2glPushMatrix(void)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(0);
    pNode->pfns.pfnPlayVoid = impPS2glPushMatrix;
}

void plyPS2glPushName(anon_85* pParam)
{
    impPS2glPushName(pParam->name);
}

void recPS2glPushName(unsigned int name)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_85));
    ((anon_85*)pNode->aParams)->name = name;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glPushName;
}

void recPS2glRasterPos2d(double x, double y)
{
    recPS2glRasterPos2f(x, y);
}

void recPS2glRasterPos2dv(double* v)
{
    recPS2glRasterPos2f((float)v[0], (float)v[1]);
}

void plyPS2glRasterPos2f(anon_13* pParam)
{
    impPS2glRasterPos2f(pParam->x, pParam->y);
}

#pragma auto_inline on
void recPS2glRasterPos2f(float x, float y)
{
    tagGLlistnode* pNode;
    anon_13* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_13));
    pParam = (anon_13*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos2f;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos2fv(float* v)
{
    recPS2glRasterPos2f(v[0], v[1]);
}
#pragma auto_inline reset

void plyPS2glRasterPos2i(anon_62* param0)
{
    impPS2glRasterPos2i(param0->x, param0->y);
}

#pragma auto_inline on
void recPS2glRasterPos2i(int x, int y)
{
    anon_62* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_62));
    pParam = (anon_62*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos2i;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos2iv(int* v)
{
    recPS2glRasterPos2i(v[0], v[1]);
}
#pragma auto_inline reset

void plyPS2glRasterPos2s(anon_45* param0)
{
    impPS2glRasterPos2s(param0->x, param0->y);
}

#pragma auto_inline on
void recPS2glRasterPos2s(short x, short y)
{
    anon_45* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_45));
    pParam = (anon_45*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos2s;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos2sv(short* v)
{
    recPS2glRasterPos2s(v[0], v[1]);
}
#pragma auto_inline reset

void recPS2glRasterPos3d(double x, double y, double z)
{
    recPS2glRasterPos3f((float)x, (float)y, (float)z);
}

void recPS2glRasterPos3dv(double* v)
{
    recPS2glRasterPos3f((float)v[0], (float)v[1], (float)v[2]);
}

void plyPS2glRasterPos3f(anon_76* pParam)
{
    impPS2glRasterPos3f(pParam->x, pParam->y, pParam->z);
}

#pragma auto_inline on
void recPS2glRasterPos3f(float x, float y, float z)
{
    tagGLlistnode* pNode;
    anon_76* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_76));
    pParam = (anon_76*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos3f;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos3fv(float* v)
{
    recPS2glRasterPos3f(v[0], v[1], v[2]);
}
#pragma auto_inline reset

void plyPS2glRasterPos3i(anon_34* pParam)
{
    impPS2glRasterPos3i(pParam->x, pParam->y, pParam->z);
}

#pragma auto_inline on
void recPS2glRasterPos3i(int x, int y, int z)
{
    anon_34* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_34));
    pParam = (anon_34*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos3i;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos3iv(int* v)
{
    recPS2glRasterPos3i(v[0], v[1], v[2]);
}
#pragma auto_inline reset

void plyPS2glRasterPos3s(anon_57* pParam)
{
    impPS2glRasterPos3s(pParam->x, pParam->y, pParam->z);
}

#pragma auto_inline on
void recPS2glRasterPos3s(short x, short y, short z)
{
    anon_57* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_57));
    pParam = (anon_57*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos3s;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos3sv(short* v)
{
    recPS2glRasterPos3s(v[0], v[1], v[2]);
}
#pragma auto_inline reset

void recPS2glRasterPos4d(double x, double y, double z, double w)
{
    recPS2glRasterPos4f((float)x, (float)y, (float)z, (float)w);
}

void recPS2glRasterPos4dv(double* v)
{
    recPS2glRasterPos4f((float)v[0], (float)v[1], (float)v[2], (float)v[3]);
}

void plyPS2glRasterPos4f(anon_125* pParam)
{
    impPS2glRasterPos4f(pParam->x, pParam->y, pParam->z, pParam->w);
}

#pragma auto_inline on
void recPS2glRasterPos4f(float x, float y, float z, float w)
{
    tagGLlistnode* pNode;
    anon_125* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_125));
    pParam = (anon_125*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pParam->w = w;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos4f;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos4fv(float* v)
{
    recPS2glRasterPos4f(v[0], v[1], v[2], v[3]);
}
#pragma auto_inline reset

void plyPS2glRasterPos4i(anon_149* pParam)
{
    impPS2glRasterPos4i(pParam->x, pParam->y, pParam->z, pParam->w);
}

#pragma auto_inline on
void recPS2glRasterPos4i(int x, int y, int z, int w)
{
    anon_149* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_149));
    pParam = (anon_149*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pParam->w = w;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos4i;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos4iv(int* v)
{
    recPS2glRasterPos4i(v[0], v[1], v[2], v[3]);
}
#pragma auto_inline reset

void plyPS2glRasterPos4s(anon_7* pParam)
{
    impPS2glRasterPos4s(pParam->x, pParam->y, pParam->z, pParam->w);
}

#pragma auto_inline on
void recPS2glRasterPos4s(short x, short y, short z, short w)
{
    anon_7* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_7));
    pParam = (anon_7*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pParam->w = w;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRasterPos4s;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRasterPos4sv(short* v)
{
    recPS2glRasterPos4s(v[0], v[1], v[2], v[3]);
}
#pragma auto_inline reset

void plyPS2glReadBuffer(anon_25* pParam)
{
    impPS2glReadBuffer(pParam->mode);
}

void recPS2glReadBuffer(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_25));
    ((anon_25*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glReadBuffer;
}

void recPS2glRectd(double x1, double y1, double x2, double y2)
{
    recPS2glRectf((float)x1, (float)y1, (float)x2, (float)y2);
}

void recPS2glRectdv(double* v1, double* v2)
{
    recPS2glRectf((float)v1[0], (float)v1[1], (float)v2[0], (float)v2[1]);
}

void plyPS2glRectf(anon_10* pParam)
{
    impPS2glRectf(pParam->x1, pParam->y1, pParam->x2, pParam->y2);
}

#pragma auto_inline on
void recPS2glRectf(float x1, float y1, float x2, float y2)
{
    tagGLlistnode* pNode;
    anon_10* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_10));
    pParam = (anon_10*)pNode->aParams;
    pParam->x1 = x1;
    pParam->y1 = y1;
    pParam->x2 = x2;
    pParam->y2 = y2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRectf;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRectfv(float* v1, float* v2)
{
    recPS2glRectf(v1[0], v1[1], v2[0], v2[1]);
}
#pragma auto_inline reset

void plyPS2glRecti(anon_39* pParam)
{
    impPS2glRecti(pParam->x1, pParam->y1, pParam->x2, pParam->y2);
}

#pragma auto_inline on
void recPS2glRecti(int x1, int y1, int x2, int y2)
{
    anon_39* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_39));
    pParam = (anon_39*)pNode->aParams;
    pParam->x1 = x1;
    pParam->y1 = y1;
    pParam->x2 = x2;
    pParam->y2 = y2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRecti;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRectiv(int* v1, int* v2)
{
    recPS2glRecti(v1[0], v1[1], v2[0], v2[1]);
}
#pragma auto_inline reset

void plyPS2glRects(anon_58* pParam)
{
    impPS2glRects(pParam->x1, pParam->y1, pParam->x2, pParam->y2);
}

#pragma auto_inline on
void recPS2glRects(short x1, short y1, short x2, short y2)
{
    anon_58* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_58));
    pParam = (anon_58*)pNode->aParams;
    pParam->x1 = x1;
    pParam->y1 = y1;
    pParam->x2 = x2;
    pParam->y2 = y2;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRects;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRectsv(short* v1, short* v2)
{
    recPS2glRects(v1[0], v1[1], v2[0], v2[1]);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRotated(double angle, double x, double y, double z)
{
    recPS2glRotatef((float)angle, (float)x, (float)y, (float)z);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glRotatef(anon_131* pParam)
{
    impPS2glRotatef(pParam->angle, pParam->x, pParam->y, pParam->z);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glRotatef(float angle, float x, float y, float z)
{
    tagGLlistnode* pNode;
    anon_131* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_131));
    pParam = (anon_131*)pNode->aParams;
    pParam->angle = angle;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glRotatef;
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glScaled(double x, double y, double z)
{
    recPS2glScalef((float)x, (float)y, (float)z);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glScalef(anon_112* pParam)
{
    impPS2glScalef(pParam->x, pParam->y, pParam->z);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glScalef(float x, float y, float z)
{
    tagGLlistnode* pNode;
    anon_112* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_112));
    pParam = (anon_112*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glScalef;
}
#pragma auto_inline reset

void plyPS2glScissor(anon_46* pParam)
{
    impPS2glScissor(pParam->x, pParam->y, pParam->width, pParam->height);
}

void recPS2glScissor(int x, int y, int width, int height)
{
    anon_46* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_46));
    pParam = (anon_46*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->height = height;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glScissor;
}

void plyPS2glShadeModel(anon_162* pParam)
{
    impPS2glShadeModel(pParam->mode);
}

void recPS2glShadeModel(unsigned int mode)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_162));
    ((anon_162*)pNode->aParams)->mode = mode;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glShadeModel;
}

void plyPS2glStencilFunc(anon_100* pParam)
{
    impPS2glStencilFunc(pParam->func, pParam->ref, pParam->mask);
}

void recPS2glStencilFunc(unsigned int func, int ref, unsigned int mask)
{
    anon_100* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_100));
    pParam = (anon_100*)pNode->aParams;
    pParam->func = func;
    pParam->ref = ref;
    pParam->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glStencilFunc;
}

void plyPS2glStencilMask(anon_21* pParam)
{
    impPS2glStencilMask(pParam->mask);
}

void recPS2glStencilMask(unsigned int mask)
{
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_21));
    ((anon_21*)pNode->aParams)->mask = mask;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glStencilMask;
}

void plyPS2glStencilOp(anon_16* pParam)
{
    impPS2glStencilOp(pParam->fail, pParam->zfail, pParam->zpass);
}

void recPS2glStencilOp(unsigned int fail, unsigned int zfail, unsigned int zpass)
{
    anon_16* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_16));
    pParam = (anon_16*)pNode->aParams;
    pParam->fail = fail;
    pParam->zfail = zfail;
    pParam->zpass = zpass;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glStencilOp;
}

void recPS2glTexCoord1s(short s)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1i(int s)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1d(double s)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1f(float s)
{
    g_PS2glContext.valistTexCoords[0][0] = s;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1sv(short* v)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)v[0] / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1iv(int* v)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)v[0] / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1dv(double* v)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)v[0];
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord1fv(float* v)
{
    g_PS2glContext.valistTexCoords[0][0] = v[0];
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2s(short s, short t)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.valistTexCoords[0][1] = (float)t / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2i(int s, int t)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.valistTexCoords[0][1] = (float)t / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2d(double s, double t)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s;
    g_PS2glContext.valistTexCoords[0][1] = (float)t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2f(float s, float t)
{
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2sv(short* v)
{
    float s, t;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2iv(int* v)
{
    float s, t;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2dv(double* v)
{
    float s, t;
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord2fv(float* v)
{
    float s = v[0], t = v[1];
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3s(short s, short t, short r)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.valistTexCoords[0][1] = (float)t / 32767.0f;
    g_PS2glContext.valistTexCoords[0][2] = (float)r / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3i(int s, int t, int r)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.valistTexCoords[0][1] = (float)t / 2147483648.0f;
    g_PS2glContext.valistTexCoords[0][2] = (float)r / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3d(double s, double t, double r)
{
    g_PS2glContext.valistTexCoords[0][0] = (float)s;
    g_PS2glContext.valistTexCoords[0][1] = (float)t;
    g_PS2glContext.valistTexCoords[0][2] = (float)r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3f(float s, float t, float r)
{
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    g_PS2glContext.valistTexCoords[0][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3sv(short* v)
{
    float s, t, r;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    g_PS2glContext.valistTexCoords[0][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3iv(int* v)
{
    float s, t, r;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    g_PS2glContext.valistTexCoords[0][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3dv(double* v)
{
    float s, t, r;
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    g_PS2glContext.valistTexCoords[0][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord3fv(float* v)
{
    float s, t, r;
    r = v[2];
    t = v[1];
    s = v[0];
    g_PS2glContext.valistTexCoords[0][0] = s;
    g_PS2glContext.valistTexCoords[0][1] = t;
    g_PS2glContext.valistTexCoords[0][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4s(short s, short t, short r, short q)
{
    (*g_PS2glContext.pvlistTexCoord)[0] = (float)s / 32767.0f;
    (*g_PS2glContext.pvlistTexCoord)[1] = (float)t / 32767.0f;
    (*g_PS2glContext.pvlistTexCoord)[2] = (float)r / 32767.0f;
    (*g_PS2glContext.pvlistTexCoord)[3] = (float)q / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4i(int s, int t, int r, int q)
{
    (*g_PS2glContext.pvlistTexCoord)[0] = (float)s / 2147483648.0f;
    (*g_PS2glContext.pvlistTexCoord)[1] = (float)t / 2147483648.0f;
    (*g_PS2glContext.pvlistTexCoord)[2] = (float)r / 2147483648.0f;
    (*g_PS2glContext.pvlistTexCoord)[3] = (float)q / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4d(double s, double t, double r, double q)
{
    (*g_PS2glContext.pvlistTexCoord)[0] = (float)s;
    (*g_PS2glContext.pvlistTexCoord)[1] = (float)t;
    (*g_PS2glContext.pvlistTexCoord)[2] = (float)r;
    (*g_PS2glContext.pvlistTexCoord)[3] = (float)q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4f(float s, float t, float r, float q)
{
    (*g_PS2glContext.pvlistTexCoord)[0] = s;
    (*g_PS2glContext.pvlistTexCoord)[1] = t;
    (*g_PS2glContext.pvlistTexCoord)[2] = r;
    (*g_PS2glContext.pvlistTexCoord)[3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4sv(short* v)
{
    float s, t, r, q;
    q = (float)v[3] / 32767.0f;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    (*g_PS2glContext.pvlistTexCoord)[0] = s;
    (*g_PS2glContext.pvlistTexCoord)[1] = t;
    (*g_PS2glContext.pvlistTexCoord)[2] = r;
    (*g_PS2glContext.pvlistTexCoord)[3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4iv(int* v)
{
    float s, t, r, q;
    q = (float)v[3] / 2147483648.0f;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    (*g_PS2glContext.pvlistTexCoord)[0] = s;
    (*g_PS2glContext.pvlistTexCoord)[1] = t;
    (*g_PS2glContext.pvlistTexCoord)[2] = r;
    (*g_PS2glContext.pvlistTexCoord)[3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4dv(double* v)
{
    float s, t, r, q;
    q = (float)v[3];
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    (*g_PS2glContext.pvlistTexCoord)[0] = s;
    (*g_PS2glContext.pvlistTexCoord)[1] = t;
    (*g_PS2glContext.pvlistTexCoord)[2] = r;
    (*g_PS2glContext.pvlistTexCoord)[3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glTexCoord4fv(float* v)
{
    *(quad*)g_PS2glContext.valistTexCoords[0] = *(quad*)v; if (!g_PS2glContext.bFinalCompile) PS2glSaveListCall(3, &g_PS2glContext.valistTexCoords[0]);
}

void recPS2glMultiTexCoord1sARB(unsigned int texture, short s)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1iARB(unsigned int texture, int s)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1dARB(unsigned int texture, double s)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1fARB(unsigned int texture, float s)
{
    g_PS2glContext.valistTexCoords[texture][0] = s;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1svARB(unsigned int texture, short* v)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)v[0] / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1ivARB(unsigned int texture, int* v)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)v[0] / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1dvARB(unsigned int texture, double* v)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)v[0];
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord1fvARB(unsigned int texture, float* v)
{
    g_PS2glContext.valistTexCoords[texture][0] = v[0];
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2sARB(unsigned int texture, short s, short t)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2iARB(unsigned int texture, int s, int t)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2dARB(unsigned int texture, double s, double t)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2fARB(unsigned int texture, float s, float t)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2svARB(unsigned int texture, short* v)
{
    float s, t;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2ivARB(unsigned int texture, int* v)
{
    float s, t;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2dvARB(unsigned int texture, double* v)
{
    float s, t;
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord2fvARB(unsigned int texture, float* v)
{
    float s, t;
    t = v[1];
    s = v[0];
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3sARB(unsigned int texture, short s, short t, short r)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3iARB(unsigned int texture, int s, int t, int r)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3dARB(unsigned int texture, double s, double t, double r)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3fARB(unsigned int texture, float s, float t, float r)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3svARB(unsigned int texture, short* v)
{
    float s, t, r;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3ivARB(unsigned int texture, int* v)
{
    float s, t, r;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3dvARB(unsigned int texture, double* v)
{
    float s, t, r;
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord3fvARB(unsigned int texture, float* v)
{
    float s, t, r;
    r = v[2];
    t = v[1];
    s = v[0];
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4sARB(unsigned int texture, short s, short t, short r, short q)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][3] = (float)q / 32767.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4iARB(unsigned int texture, int s, int t, int r, int q)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][3] = (float)q / 2147483648.0f;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4dARB(unsigned int texture, double s, double t, double r, double q)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r;
    g_PS2glContext.valistTexCoords[texture][3] = (float)q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4fARB(unsigned int texture, float s, float t, float r, float q)
{
    g_PS2glContext.valistTexCoords[texture][0] = (float)s;
    g_PS2glContext.valistTexCoords[texture][1] = (float)t;
    g_PS2glContext.valistTexCoords[texture][2] = (float)r;
    g_PS2glContext.valistTexCoords[texture][3] = (float)q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4svARB(unsigned int texture, short* v)
{
    float s, t, r, q;
    q = (float)v[3] / 32767.0f;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    g_PS2glContext.valistTexCoords[texture][3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4ivARB(unsigned int texture, int* v)
{
    float s, t, r, q;
    q = (float)v[3] / 2147483648.0f;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    g_PS2glContext.valistTexCoords[texture][3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4dvARB(unsigned int texture, double* v)
{
    float s, t, r, q;
    q = (float)v[3];
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.valistTexCoords[texture][0] = s;
    g_PS2glContext.valistTexCoords[texture][1] = t;
    g_PS2glContext.valistTexCoords[texture][2] = r;
    g_PS2glContext.valistTexCoords[texture][3] = q;
    if (!g_PS2glContext.bFinalCompile)
        PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void recPS2glMultiTexCoord4fvARB(unsigned int texture, float* v)
{
    *(quad*)g_PS2glContext.valistTexCoords[texture] = *(quad*)v; if (!g_PS2glContext.bFinalCompile) PS2glSaveListCallMultiTex(5, texture, &g_PS2glContext.valistTexCoords[texture]);
}

void plyPS2glTexEnvf(anon_71* pParam)
{
    impPS2glTexEnvf(pParam->target, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexEnvf(unsigned int target, unsigned int pname, float param)
{
    anon_71* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_71));
    pParam = (anon_71*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexEnvf;
}
#pragma auto_inline reset

void plyPS2glTexEnvfv(anon_97* pParam)
{
    impPS2glTexEnvfv(pParam->target, pParam->pname, pParam->params);
}

void recPS2glTexEnvfv(unsigned int target, unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_97* pParam;
    if (pname == 0x2200)
    {
        recPS2glTexEnvf(target, pname, *params);
    }
    else
    {
        pNode = PS2glListAllocNode(sizeof(anon_97));
        pParam = (anon_97*)pNode->aParams;
        pParam->target = target;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexEnvfv;
    }
}

void plyPS2glTexEnvi(anon_8* pParam)
{
    impPS2glTexEnvi(pParam->target, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexEnvi(unsigned int target, unsigned int pname, int param)
{
    anon_8* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_8));
    pParam = (anon_8*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexEnvi;
}
#pragma auto_inline reset

void plyPS2glTexEnviv(anon_106* pParam)
{
    impPS2glTexEnviv(pParam->target, pParam->pname, pParam->params);
}

void recPS2glTexEnviv(unsigned int target, unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_106* pParam;
    if (pname == 0x2200)
    {
        recPS2glTexEnvi(target, pname, *params);
    }
    else
    {
        pNode = PS2glListAllocNode(sizeof(anon_106));
        pParam = (anon_106*)pNode->aParams;
        pParam->target = target;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexEnviv;
    }
}

#pragma auto_inline on
void recPS2glTexGend(unsigned int coord, unsigned int pname, double param)
{
    recPS2glTexGenf(coord, pname, (float)param);
}
#pragma auto_inline reset

void plyPS2glTexGendv(anon_122* pParam)
{
    impPS2glTexGendv(pParam->coord, pParam->pname, pParam->params);
}

void recPS2glTexGendv(unsigned int coord, unsigned int pname, double* params)
{
    tagGLlistnode* pNode;
    anon_122* pParam;
    if (pname == 0x2501 || pname == 0x2502)
    {
        pNode = PS2glListAllocNode(sizeof(anon_122));
        pParam = (anon_122*)pNode->aParams;
        pParam->coord = coord;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 4 * sizeof(double));
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexGendv;
    }
    else
    {
        recPS2glTexGenf(coord, pname, (float)*params);
    }
}

void plyPS2glTexGenf(anon_79* pParam)
{
    impPS2glTexGenf(pParam->coord, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexGenf(unsigned int coord, unsigned int pname, float param)
{
    tagGLlistnode* pNode;
    anon_79* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_79));
    pParam = (anon_79*)pNode->aParams;
    pParam->coord = coord;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexGenf;
}
#pragma auto_inline reset

void plyPS2glTexGenfv(anon_153* pParam)
{
    impPS2glTexGenfv(pParam->coord, pParam->pname, pParam->params);
}

void recPS2glTexGenfv(unsigned int coord, unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_153* pParam;
    if (pname == 0x2501 || pname == 0x2502)
    {
        pNode = PS2glListAllocNode(sizeof(anon_153));
        pParam = (anon_153*)pNode->aParams;
        pParam->coord = coord;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexGenfv;
    }
    else
    {
        recPS2glTexGenf(coord, pname, *params);
    }
}

void plyPS2glTexGeni(anon_103* pParam)
{
    impPS2glTexGeni(pParam->coord, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexGeni(unsigned int coord, unsigned int pname, int param)
{
    anon_103* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_103));
    pParam = (anon_103*)pNode->aParams;
    pParam->coord = coord;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexGeni;
}
#pragma auto_inline reset

void plyPS2glTexGeniv(anon_26* pParam)
{
    impPS2glTexGeniv(pParam->coord, pParam->pname, pParam->params);
}

void recPS2glTexGeniv(unsigned int coord, unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_26* pParam;
    if (pname == 0x2501 || pname == 0x2502)
    {
        pNode = PS2glListAllocNode(sizeof(anon_26));
        pParam = (anon_26*)pNode->aParams;
        pParam->coord = coord;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexGeniv;
    }
    else
    {
        recPS2glTexGeni(coord, pname, *params);
    }
}

void plyPS2glTexImage1D(anon_175* pParam)
{
    impPS2glTexImage1D(pParam->target, pParam->level, pParam->components, pParam->width, pParam->border, pParam->format,
        pParam->type, *(void**)&pParam->pixels);
}

void recPS2glTexImage1D(unsigned int target, int level, int components, int width, int border, unsigned int format, unsigned int type, void* pixels)
{
    anon_175* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_175));
    pParam = (anon_175*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->components = components;
    pParam->width = width;
    pParam->border = border;
    pParam->format = format;
    pParam->type = type;
    pParam->pixels = (int)pixels;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexImage1D;
}

void plyPS2glTexImage2D(anon_49* pParam)
{
    impPS2glTexImage2D(pParam->target, pParam->level, pParam->components, pParam->width, pParam->height, pParam->border,
        pParam->format, pParam->type, *(void**)&pParam->pixels);
}

void recPS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels)
{
    anon_49* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_49));
    pParam = (anon_49*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->components = components;
    pParam->width = width;
    pParam->height = height;
    pParam->border = border;
    pParam->format = format;
    pParam->type = type;
    pParam->pixels = (int)pixels;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexImage2D;
}

void plyPS2glTexParameterf(anon_101* pParam)
{
    impPS2glTexParameterf(pParam->target, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexParameterf(unsigned int target, unsigned int pname, float param)
{
    anon_101* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_101));
    pParam = (anon_101*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexParameterf;
}
#pragma auto_inline reset

void plyPS2glTexParameterfv(anon_22* pParam)
{
    impPS2glTexParameterfv(pParam->target, pParam->pname, pParam->params);
}

void recPS2glTexParameterfv(unsigned int target, unsigned int pname, float* params)
{
    tagGLlistnode* pNode;
    anon_22* pParam;
    if (pname == 0x1004)
    {
        pNode = PS2glListAllocNode(sizeof(anon_22));
        pParam = (anon_22*)pNode->aParams;
        pParam->target = target;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexParameterfv;
    }
    else
    {
        recPS2glTexParameterf(target, pname, *params);
    }
}

void plyPS2glTexParameteri(anon_109* pParam)
{
    impPS2glTexParameteri(pParam->target, pParam->pname, pParam->param);
}

#pragma auto_inline on
void recPS2glTexParameteri(unsigned int target, unsigned int pname, int param)
{
    anon_109* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_109));
    pParam = (anon_109*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->param = param;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexParameteri;
}
#pragma auto_inline reset

void plyPS2glTexParameteriv(anon_41* pParam)
{
    impPS2glTexParameteriv(pParam->target, pParam->pname, pParam->params);
}

void recPS2glTexParameteriv(unsigned int target, unsigned int pname, int* params)
{
    tagGLlistnode* pNode;
    anon_41* pParam;
    if (pname == 0x1004)
    {
        pNode = PS2glListAllocNode(sizeof(anon_41));
        pParam = (anon_41*)pNode->aParams;
        pParam->target = target;
        pParam->pname = pname;
        pParam->params = (int)PS2glListSaveParam(params, 16);
        pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexParameteriv;
    }
    else
    {
        recPS2glTexParameteri(target, pname, *params);
    }
}

void plyPS2glTexSubImage1D(anon_176* pParam)
{
    impPS2glTexSubImage1D(pParam->target, pParam->level, pParam->xoffset, pParam->width, pParam->format, pParam->type, *(void**)&pParam->pixels);
}

void recPS2glTexSubImage1D(unsigned int target, int level, int xoffset, int width, unsigned int format, unsigned int type, void* pixels)
{
    anon_176* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_176));
    pParam = (anon_176*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->xoffset = xoffset;
    pParam->width = width;
    pParam->format = format;
    pParam->type = type;
    pParam->pixels = (int)pixels;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexSubImage1D;
}

void plyPS2glTexSubImage2D(anon_28* pParam)
{
    impPS2glTexSubImage2D(pParam->target, pParam->level, pParam->xoffset, pParam->yoffset, pParam->width, pParam->height,
        pParam->format, pParam->type, *(void**)&pParam->pixels);
}

void recPS2glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    anon_28* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_28));
    pParam = (anon_28*)pNode->aParams;
    pParam->target = target;
    pParam->level = level;
    pParam->xoffset = xoffset;
    pParam->yoffset = yoffset;
    pParam->width = width;
    pParam->height = height;
    pParam->format = format;
    pParam->type = type;
    pParam->pixels = (int)pixels;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTexSubImage2D;
}

#pragma auto_inline on
void recPS2glTranslated(double x, double y, double z)
{
    recPS2glTranslatef((float)x, (float)y, (float)z);
}
#pragma auto_inline reset

#pragma auto_inline on
void plyPS2glTranslatef(anon_133* pParam)
{
    impPS2glTranslatef(pParam->x, pParam->y, pParam->z);
}
#pragma auto_inline reset

#pragma auto_inline on
void recPS2glTranslatef(float x, float y, float z)
{
    tagGLlistnode* pNode;
    anon_133* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_133));
    pParam = (anon_133*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->z = z;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glTranslatef;
}
#pragma auto_inline reset

void recPS2glVertex2d(double x, double y)
{
    recPS2glVertex4f((float)x, (float)y, 0.0f, 1.0f);
}

void recPS2glVertex2f(float x, float y)
{
    recPS2glVertex4f(x, y, 0.0f, 1.0f);
}

void recPS2glVertex2i(int x, int y)
{
    recPS2glVertex4f(x / 2147483648.0f, y / 2147483648.0f, 0.0f, 1.0f);
}

void recPS2glVertex2s(short x, short y)
{
    recPS2glVertex4f(x / 32767.0f, y / 32767.0f, 0.0f, 1.0f);
}

void recPS2glVertex3d(double x, double y, double z)
{
    recPS2glVertex4f((float)x, (float)y, (float)z, 1.0f);
}

void recPS2glVertex3f(float x, float y, float z)
{
    recPS2glVertex4f(x, y, z, 1.0f);
}

void recPS2glVertex3i(int x, int y, int z)
{
    recPS2glVertex4f(x / 2147483648.0f, y / 2147483648.0f, z / 2147483648.0f, 1.0f);
}

void recPS2glVertex3s(short x, short y, short z)
{
    recPS2glVertex4f(x / 32767.0f, y / 32767.0f, z / 32767.0f, 1.0f);
}

void recPS2glVertex4f(float x, float y, float z, float w)
{
    float V[1][4];
    if (!g_PS2glContext.bFinalCompile) {
        V[0][0] = x;
        V[0][1] = y;
        V[0][2] = z;
        V[0][3] = w;
        PS2glSaveListCall(4, V);
    } else {
        if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit) {
            if (g_PS2glContext.pCurParamBegin->mode == 7)
                PS2glListAssembleQuads();
            PS2glListSaveBuffer(0);
        }
        (*g_PS2glContext.pVBuf)[0] = x;
        (*g_PS2glContext.pVBuf)[1] = y;
        (*g_PS2glContext.pVBuf)[2] = z;
        (*g_PS2glContext.pVBuf++)[3] = w;
        *PS2glAsQuad(*g_PS2glContext.pNBuf++) = *PS2glAsQuad(g_PS2glContext.vlistNormal);
        *PS2glAsQuad(*g_PS2glContext.pCBuf++) = *PS2glAsQuad(g_PS2glContext.valistColor[0]);
        *PS2glAsQuad(*g_PS2glContext.pCBuf_b++) = *PS2glAsQuad(g_PS2glContext.valistColor[1]);
        *PS2glAsQuad(*g_PS2glContext.pTBuf++) = *PS2glAsQuad(g_PS2glContext.valistTexCoords[0]);
        *PS2glAsQuad(*g_PS2glContext.pTBuf_b++) = *PS2glAsQuad(g_PS2glContext.valistTexCoords[1]);
        g_PS2glContext.iBufCount++;
    }
}

void recPS2glVertex4d(double X, double Y, double Z, double W)
{
    recPS2glVertex4f((float)X, (float)Y, (float)Z, (float)W);
}

void recPS2glVertex4i(int x, int y, int z, int w)
{
    recPS2glVertex4f(x / 2147483648.0f, y / 2147483648.0f, z / 2147483648.0f, w / 2147483648.0f);
}

void recPS2glVertex4s(short x, short y, short z, short w)
{
    recPS2glVertex4f(x / 32767.0f, y / 32767.0f, z / 32767.0f, w / 32767.0f);
}

void recPS2glVertex2dv(double* v)
{
    float x = (float)v[0];
    float y = (float)v[1];
    recPS2glVertex4f(x, y, 0.0f, 1.0f);
}

void recPS2glVertex2fv(float* v)
{
    recPS2glVertex4f(v[0], v[1], 0.0f, 1.0f);
}

void recPS2glVertex2iv(int* v)
{
    recPS2glVertex4f(v[0] / 2147483648.0f, v[1] / 2147483648.0f, 0.0f, 1.0f);
}

void recPS2glVertex2sv(short* v)
{
    recPS2glVertex4f(v[0] / 32767.0f, v[1] / 32767.0f, 0.0f, 1.0f);
}

void recPS2glVertex3dv(double* v)
{
    recPS2glVertex4f((float)v[0], (float)v[1], (float)v[2], 1.0f);
}

void recPS2glVertex3fv(float* v)
{
    recPS2glVertex4f(v[0], v[1], v[2], 1.0f);
}

void recPS2glVertex3iv(int* v)
{
    recPS2glVertex4f(v[0] / 2147483648.0f, v[1] / 2147483648.0f, v[2] / 2147483648.0f, 1.0f);
}

void recPS2glVertex3sv(short* v)
{
    recPS2glVertex4f(v[0] / 32767.0f, v[1] / 32767.0f, v[2] / 32767.0f, 1.0f);
}

void recPS2glVertex4dv(double* v)
{
    recPS2glVertex4f((float)v[0], (float)v[1], (float)v[2], (float)v[3]);
}

void recPS2glVertex4fv(float* v)
{
    if (!g_PS2glContext.bFinalCompile) {
        PS2glSaveListCall(4, (float (*)[4])v);
    } else {
        if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit) {
            if (g_PS2glContext.pCurParamBegin->mode == 7)
                PS2glListAssembleQuads();
            PS2glListSaveBuffer(0);
        }
        *PS2glAsQuad(*g_PS2glContext.pVBuf++) = *PS2glAsQuad((float*)v);
        *PS2glAsQuad(*g_PS2glContext.pNBuf++) = *PS2glAsQuad(g_PS2glContext.vlistNormal);
        *PS2glAsQuad(*g_PS2glContext.pCBuf++) = *PS2glAsQuad(g_PS2glContext.valistColor[0]);
        *PS2glAsQuad(*g_PS2glContext.pCBuf_b++) = *PS2glAsQuad(g_PS2glContext.valistColor[1]);
        *PS2glAsQuad(*g_PS2glContext.pTBuf++) = *PS2glAsQuad(g_PS2glContext.valistTexCoords[0]);
        *PS2glAsQuad(*g_PS2glContext.pTBuf_b++) = *PS2glAsQuad(g_PS2glContext.valistTexCoords[1]);
        g_PS2glContext.iBufCount++;
    }
}

void recPS2glVertex4iv(int* v)
{
    recPS2glVertex4f(v[0] / 2147483648.0f, v[1] / 2147483648.0f, v[2] / 2147483648.0f, v[3] / 2147483648.0f);
}

void recPS2glVertex4sv(short* v)
{
    recPS2glVertex4f(v[0] / 32767.0f, v[1] / 32767.0f, v[2] / 32767.0f, v[3] / 32767.0f);
}

void plyPS2glViewport(anon_37* pParam)
{
    impPS2glViewport(pParam->x, pParam->y, pParam->width, pParam->height);
}

void recPS2glViewport(int x, int y, int width, int height)
{
    anon_37* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_37));
    pParam = (anon_37*)pNode->aParams;
    pParam->x = x;
    pParam->y = y;
    pParam->width = width;
    pParam->height = height;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glViewport;
}

void plyPS2glSetGsRegister(anon_181* pParam)
{
    unsigned long value;
    unsigned long mask;
    memcpy(&value, &pParam->value, 8);
    memcpy(&mask, &pParam->mask, 8);
    impPS2glSetGsRegister(pParam->address, value, mask);
}

void recPS2glSetGsRegister(int address, unsigned long value, unsigned long mask)
{
    tagGLlistnode* pNode;
    anon_181* pParam;
    pNode = PS2glListAllocNode(sizeof(anon_181));
    pParam = (anon_181*)pNode->aParams;
    pParam->address = address;
    memcpy(&pParam->value, &value, 8);
    memcpy(&pParam->mask, &mask, 8);
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glSetGsRegister;
}

void plyPS2glColorTableEXT(anon_127* pParam)
{
    impPS2glColorTableEXT(pParam->target, pParam->internalFormat, pParam->width, pParam->format, pParam->type, pParam->data);
}

void recPS2glColorTableEXT(unsigned int target, unsigned int internalFormat, int width, unsigned int format, unsigned int type, void* data)
{
    anon_127* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_127));
    pParam = (anon_127*)pNode->aParams;
    pParam->target = target;
    pParam->internalFormat = internalFormat;
    pParam->width = width;
    pParam->format = format;
    pParam->type = type;
    pParam->data = (int)data;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glColorTableEXT;
}

void plyPS2glColorSubTableEXT(anon_121* pParam)
{
    impPS2glColorSubTableEXT(pParam->target, pParam->start, pParam->count, pParam->format, pParam->type, pParam->data);
}

void recPS2glColorSubTableEXT(unsigned int target, int start, int count, unsigned int format, unsigned int type, void* data)
{
    anon_121* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_121));
    pParam = (anon_121*)pNode->aParams;
    pParam->target = target;
    pParam->start = start;
    pParam->count = count;
    pParam->format = format;
    pParam->type = type;
    pParam->data = (int)data;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glColorSubTableEXT;
}

void plyPS2glGetColorTableEXT(anon_38* pParam)
{
    impPS2glGetColorTableEXT(pParam->target, pParam->format, pParam->type, pParam->data);
}

void recPS2glGetColorTableEXT(unsigned int target, unsigned int format, unsigned int type, void* data)
{
    anon_38* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_38));
    pParam = (anon_38*)pNode->aParams;
    pParam->target = target;
    pParam->format = format;
    pParam->type = type;
    pParam->data = (int)data;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glGetColorTableEXT;
}

void plyPS2glGetColorTableParameterivEXT(anon_132* pParam)
{
    impPS2glGetColorTableParameterivEXT(pParam->target, pParam->pname, pParam->params);
}

void recPS2glGetColorTableParameterivEXT(unsigned int target, unsigned int pname, int* params)
{
    anon_132* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_132));
    pParam = (anon_132*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->params = (int)params;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glGetColorTableParameterivEXT;
}

void plyPS2glGetColorTableParameterfvEXT(anon_78* pParam)
{
    impPS2glGetColorTableParameterfvEXT(pParam->target, pParam->pname, pParam->params);
}

void recPS2glGetColorTableParameterfvEXT(unsigned int target, unsigned int pname, float* params)
{
    anon_78* pParam;
    tagGLlistnode* pNode;
    pNode = PS2glListAllocNode(sizeof(anon_78));
    pParam = (anon_78*)pNode->aParams;
    pParam->target = target;
    pParam->pname = pname;
    pParam->params = (int)params;
    pNode->pfns.pfnPlayParam = (void (*)(void*))plyPS2glGetColorTableParameterfvEXT;
}
