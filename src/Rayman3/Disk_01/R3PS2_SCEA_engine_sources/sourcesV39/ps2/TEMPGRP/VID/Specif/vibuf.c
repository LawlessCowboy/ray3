/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\VID\Specif\vibuf.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef union anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct SemaParam SemaParam;

union anon_0 {
    long double q; /* +0x0 */
    unsigned long l[2]; /* +0x0 */
    unsigned int i[4]; /* +0x0 */
    unsigned short s[8]; /* +0x0 */
    unsigned char c[16]; /* +0x0 */
};

struct anon_1 {
    unsigned int d4madr; /* +0x0 */
    unsigned int d4tadr; /* +0x4 */
    unsigned int d4qwc; /* +0x8 */
    unsigned int d4chcr; /* +0xc */
    unsigned int d3madr; /* +0x10 */
    unsigned int d3qwc; /* +0x14 */
    unsigned int d3chcr; /* +0x18 */
    unsigned int ipubp; /* +0x1c */
    unsigned int ipuctrl; /* +0x20 */
};

struct anon_2 {
    long pts; /* +0x0 */
    long dts; /* +0x8 */
    int pos; /* +0x10 */
    int len; /* +0x14 */
};

struct anon_3 {
    int data; /* +0x0 */
    int tag; /* +0x4 */
    int n; /* +0x8 */
    int dmaStart; /* +0xc */
    int dmaN; /* +0x10 */
    int readBytes; /* +0x14 */
    int buffSize; /* +0x18 */
    anon_1 env; /* +0x1c */
    int sema; /* +0x40 */
    int isActive; /* +0x44 */
    long totalBytes; /* +0x48 */
    anon_2* ts; /* +0x50 */
    int n_ts; /* +0x54 */
    int count_ts; /* +0x58 */
    int wt_ts; /* +0x5c */
};

struct SemaParam {
    int currentCount; /* +0x0 */
    int maxCount; /* +0x4 */
    int initCount; /* +0x8 */
    int numWaitThreads; /* +0xc */
    unsigned int attr; /* +0x10 */
    unsigned int option; /* +0x14 */
};

/* The bit-pointer shift is a named constant: a literal '>> 3' makes MWCC
   swap the operands of the following addu (found by the permuter). */
static const int bpShift = 3;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int viBufGetTs(anon_3* f, anon_2* ts);
int viBufPutTs(anon_3* f, anon_2* ts);
int viBufModifyPts(anon_3* f, anon_2* new_ts);
void viBufFlush(anon_3* f);
int viBufCount(anon_3* f);
int viBufDelete(anon_3* f);
int viBufRestartDMA(anon_3* f);
int viBufStopDMA(anon_3* f);
int viBufAddDMA(anon_3* f);
void viBufEndPut(anon_3* f, int size);
void viBufBeginPut(anon_3* f, unsigned char** ptr0, int* len0, unsigned char** ptr1, int* len1);
int viBufReset(anon_3* f);
int viBufCreate(anon_3* f, long double* data, long double* tag, int size, anon_2* ts, int n_ts);

static inline void setD3_CHCR(unsigned int val)
{
    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B000 = val; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
}

static inline void setD4_CHCR(unsigned int val)
{
    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = val; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
}

int CreateSema(SemaParam* param);

int viBufCreate(anon_3* f, long double* data, long double* tag, int size, anon_2* ts, int n_ts)
{
    SemaParam param;

    f->data = (int)data;
    f->tag = ((unsigned int)tag & 0x0fffffff) | 0x20000000;
    f->n = size;
    f->buffSize = size << 11;
    f->ts = ts;
    f->n_ts = n_ts;

    param.initCount = 1;
    param.maxCount = 1;
    f->sema = CreateSema(&param);

    viBufReset(f);

    f->totalBytes = 0;

    return 1;
}

int viBufReset(anon_3* f)
{
    int i;

    f->dmaStart = 0;
    f->dmaN = 0;
    f->readBytes = 0;
    f->isActive = 1;

    f->count_ts = 0;
    f->wt_ts = 0;
    for (i = 0; i < f->n_ts; i++)
    {
        f->ts[i].pts = -1;
        f->ts[i].dts = -1;
        f->ts[i].pos = 0;
        f->ts[i].len = 0;
    }

    for (i = 0; i < f->n; i++)
    {
        ((unsigned long*)f->tag)[i * 2] = (((unsigned long)(unsigned int)(f->data + i * 2048) & 0x0fffffff) << 32) | 0x30000080;
    }

    ((unsigned long*)f->tag)[i * 2] = ((unsigned long)((unsigned int)f->tag & 0x0fffffff) << 32) | 0x20000000;

    *(volatile unsigned int*)0x1000B420 = 0;
    *(volatile unsigned int*)0x1000B410 = (unsigned int)f->data & 0x0fffffff;
    *(volatile unsigned int*)0x1000B430 = (unsigned int)f->tag & 0x0fffffff;
    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = 5; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();

    return 1;
}

/* Not original source, needs cleaning up: found by the permuter.  Reading
   readBytes through an inline accessor and taking f's address in the else
   arm give retail's register choice for dmaN/readBytes (a1/a0) and the
   operand order of the addu; either one alone does not. */
static inline int viBufReadBytes(anon_3* f)
{
    return f->readBytes;
}

void viBufBeginPut(anon_3* f, unsigned char** ptr0, int* len0, unsigned char** ptr1, int* len1)
{
    int en;
    int es;

    WaitSema(f->sema);

    en = (((f->dmaStart + f->dmaN) << 11) + viBufReadBytes(f)) % f->buffSize;
    es = (((f->n - 2) - f->dmaN) << 11) - viBufReadBytes(f);

    if (f->buffSize - en >= es)
    {
        *ptr0 = (unsigned char*)(f->data + en);
        *len0 = es;
        *ptr1 = 0;
        *len1 = 0;
    }
    else
    {
        *ptr0 = (unsigned char*)(f->data + en);
        *len0 = f->buffSize - en;
        *ptr1 = (unsigned char*)(*&f)->data;
        *len1 = es - (f->buffSize - en);
    }

    SignalSema(f->sema);
}

void viBufEndPut(anon_3* f, int size)
{
    WaitSema(f->sema);
    f->readBytes += size;
    f->totalBytes += (long)size;
    SignalSema(f->sema);
}

int viBufAddDMA(anon_3* f)
{
    int i;
    int index;
    int last;
    unsigned int d4chcr;
    int isNewData = 0;
    int consume;
    int read_start;
    int read_n;
    unsigned long addr;

    WaitSema(f->sema);

    if (!f->isActive)
    {
        ErrMessage("DMA ADD not active\n");
        return 0;
    }

    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = 5; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
    d4chcr = *(volatile unsigned int*)0x1000B400;

    index = (*(unsigned int*)0x1000B410 == ((unsigned int)(f->tag + (f->n + 1) * 16) & 0x0fffffff)) ? 0 : (*(unsigned int*)0x1000B410 - f->data) / 2048;
    consume = (index + f->n - f->dmaStart) % f->n;
    f->dmaStart = (f->dmaStart + consume) % f->n;
    f->dmaN -= consume;

    read_start = (f->dmaStart + f->dmaN) % f->n;
    read_n = f->readBytes / 2048;
    f->readBytes %= 2048;

    if (read_n > 0)
    {
        index = (f->n + (f->dmaStart + f->dmaN - 1)) % f->n;
        *(unsigned long*)(f->tag + index * 16) = ((unsigned long)(unsigned int)(f->data + index * 2048) << 32) | 0x30000080;
        isNewData = 1;
    }

    for (i = 0; i < read_n; i++)
    {
        addr = (unsigned long)(unsigned int)(f->data + read_start * 2048) << 32;
        *(unsigned long*)(f->tag + read_start * 16) = addr | ((unsigned long)(unsigned int)((i == read_n - 1) ? 0 : 3) << 28) | 0x80;
        read_start = (read_start + 1) % f->n;
    }

    f->dmaN += read_n;

    if (f->dmaN)
    {
        if (isNewData)
        {
            d4chcr = (d4chcr & 0x0fffffff) | 0x30000000;
        }
        DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = d4chcr | 0x100; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
    }

    SignalSema(f->sema);

    return 1;
}

int viBufStopDMA(anon_3* f)
{
    WaitSema(f->sema);

    f->isActive = 0;

    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = 5; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();

    f->env.d4madr = *(volatile unsigned int*)0x1000B410;
    f->env.d4tadr = *(volatile unsigned int*)0x1000B430;
    f->env.d4qwc = *(volatile unsigned int*)0x1000B420;
    f->env.d4chcr = *(volatile unsigned int*)0x1000B400;

    while (*(volatile unsigned int*)0x10002010 & 0xF0)
        ;

    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B000 = 0; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
    f->env.d3madr = *(volatile unsigned int*)0x1000B010;
    f->env.d3qwc = *(volatile unsigned int*)0x1000B020;
    f->env.d3chcr = *(volatile unsigned int*)0x1000B000;

    f->env.ipubp = *(volatile unsigned int*)0x10002020;
    f->env.ipuctrl = *(volatile unsigned int*)0x10002010;

    SignalSema(f->sema);

    return 1;
}

static inline unsigned int DmaAddr(unsigned int val)
{
    return val & 0x0fffffff;
}

static inline int getIndex(anon_3* f, unsigned int addr)
{
    return (addr == DmaAddr(f->tag + (f->n + 1) * 16)) ? 0 : (addr - f->data) / 2048;
}

int viBufRestartDMA(anon_3* f)
{
    int index_next;
    int index;
    unsigned int d4tadr_next;
    int bp;
    unsigned int d4madr_next;
    unsigned int d4qwc_next;
    unsigned int d4chcr_next;

    bp = f->env.ipubp & 0x7f;
    d4madr_next = f->env.d4madr - ((((f->env.ipubp >> 16) & 3) + ((f->env.ipubp >> 8) & 0xf)) << 4);
    d4qwc_next = f->env.d4qwc + (((f->env.ipubp >> 16) & 3) + ((f->env.ipubp >> 8) & 0xf));
    d4tadr_next = f->env.d4tadr;
    d4chcr_next = f->env.d4chcr | 0x100;

    WaitSema(f->sema);

    if (d4madr_next < f->data)
    {
        d4qwc_next = (f->data - d4madr_next) / 16;
        d4madr_next += f->n * 2048;
        d4tadr_next = DmaAddr(f->tag);
        index = (f->env.d4madr == f->data || f->env.d4madr == f->data + f->n * 2048) ? 0 : 3;
        /* Dead test found by the permuter: reading f->n twice here only
           reorders the temporaries so f->n and the DmaAddr mask take retail's
           a2/a3. Likely the residue of an empty debug/assert macro. */
        if (!f->n && !f->n)
        {
        }
        d4chcr_next = (f->env.d4chcr & 0x0fffffff) | (index << 28) | 0x100;

        if (!(0 <= (f->n - f->dmaStart) % f->n && (f->n - f->dmaStart) % f->n < f->dmaN))
        {
            f->dmaStart = f->n - 1;
            f->dmaN++;
        }
    }
    else
    {
        index = getIndex(f, f->env.d4madr);
        index_next = getIndex(f, d4madr_next);

        if (index != index_next)
        {
            d4tadr_next = DmaAddr(f->tag + index * 16);
            d4qwc_next = (f->data + index * 2048 - d4madr_next) / 16;
            index = ((f->data + (f->env.d4madr - f->data) % (f->n * 2048)) == f->data + ((f->dmaStart + f->dmaN) % f->n) * 2048) ? 0 : 3;
            d4chcr_next = (f->env.d4chcr & 0x0fffffff) | (index << 28) | 0x100;

            if (!(0 <= (index_next + f->n - f->dmaStart) % f->n && (index_next + f->n - f->dmaStart) % f->n < f->dmaN))
            {
                f->dmaStart = index_next;
                f->dmaN++;
            }
        }
    }

    if (f->env.d3madr && f->env.d3qwc)
    {
        *(volatile unsigned int*)0x1000B010 = f->env.d3madr;
        *(volatile unsigned int*)0x1000B020 = f->env.d3qwc;
        setD3_CHCR(f->env.d3chcr | 0x100);
    }

    if (f->dmaN)
    {
        while (*(volatile int*)0x10002010 < 0)
            ;
        *(volatile unsigned int*)0x10002000 = bp;
        while (*(volatile int*)0x10002010 < 0)
            ;
    }

    *(volatile unsigned int*)0x1000B410 = d4madr_next;
    *(volatile unsigned int*)0x1000B430 = d4tadr_next;
    *(volatile unsigned int*)0x1000B420 = d4qwc_next;

    if (f->dmaN)
    {
        setD4_CHCR(d4chcr_next);
    }

    *(volatile unsigned int*)0x10002010 = f->env.ipuctrl;
    f->isActive = 1;

    SignalSema(f->sema);

    return 1;
}

int viBufDelete(anon_3* f)
{
    DIntr(); *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 | 0x10000; *(volatile unsigned int*)0x1000B400 = 5; *(volatile unsigned int*)0x1000F590 = *(volatile unsigned int*)0x1000F520 & 0xFFFEFFFF; EIntr();
    *(volatile unsigned int*)0x1000B420 = 0;
    *(volatile unsigned int*)0x1000B410 = 0;
    *(volatile unsigned int*)0x1000B430 = 0;
    DeleteSema(f->sema);
    return 1;
}

int viBufCount(anon_3* f)
{
    int ret;
    WaitSema(f->sema);
    ret = f->readBytes + (f->dmaN << 11);
    SignalSema(f->sema);
    return ret;
}

void viBufFlush(anon_3* f)
{
    WaitSema(f->sema);

    f->readBytes = (f->readBytes + 0x7ff) / 0x800 * 0x800;

    SignalSema(f->sema);
}

int viBufModifyPts(anon_3* f, anon_2* new_ts)
{
    anon_2* ts;
    int rd = (f->n_ts + (f->wt_ts - f->count_ts)) % f->n_ts;
    int datasize = f->n * 2048;
    int loop = 1;

    if (f->count_ts > 0)
    {
        do
        {
            ts = f->ts + rd;

            if (ts->len == 0 || new_ts->len == 0)
            {
                break;
            }

            if ((ts->pos + datasize - new_ts->pos) % datasize < new_ts->len)
            {
                int len = new_ts->pos + new_ts->len - ts->pos;
                len = (ts->len < len) ? ts->len : len;

                ts->pos = (ts->pos + len) % datasize;
                ts->len -= len;

                if (ts->len == 0)
                {
                    if (ts->pts >= 0)
                    {
                        ts->pts = -1;
                        ts->dts = -1;
                        ts->pos = 0;
                        ts->len = 0;
                    }
                    f->count_ts = (f->count_ts - 1 < 0) ? 0 : f->count_ts - 1;
                }
            }
            else
            {
                loop = 0;
            }

            rd = (rd + 1) % f->n_ts;
        } while (loop);
    }

    return 0;
}

int viBufPutTs(anon_3* f, anon_2* ts)
{
    int ret;

    ret = 0;
    WaitSema(f->sema);
    if (f->count_ts < f->n_ts)
    {
        viBufModifyPts(f, ts);
        if (ts->pts >= 0 || ts->dts >= 0)
        {
            f->ts[f->wt_ts].pts = ts->pts;
            f->ts[f->wt_ts].dts = ts->dts;
            f->ts[f->wt_ts].pos = ts->pos;
            f->ts[f->wt_ts].len = ts->len;
            f->count_ts++;
            f->wt_ts = (f->wt_ts + 1) % f->n_ts;
        }
        ret = 1;
    }
    SignalSema(f->sema);
    return ret;
}

int viBufGetTs(anon_3* f, anon_2* ts)
{
    unsigned int d4madr = *(volatile unsigned int*)0x1000B410;
    unsigned int ipubp = *(volatile unsigned int*)0x10002020;
    int bp = f->env.ipubp & 0x7f;
    unsigned int stop;
    int datasize = f->n * 2048;
    int isEnd = 0;
    int tscount;
    int wt;
    int i;
    int rd;

    WaitSema(f->sema);

    ts->pts = -1;
    ts->dts = -1;

    stop = (datasize + (d4madr - ((((ipubp >> 16) & 3) + ((ipubp >> 8) & 0xf)) << 4) + (bp >> bpShift)) - f->data) % datasize;

    tscount = f->count_ts;
    wt = f->wt_ts;

    for (i = 0; i < tscount && !isEnd; i++)
    {
        rd = (i + (f->n_ts + (wt - tscount))) % f->n_ts;

        if ((int)(stop + datasize - f->ts[rd].pos) % datasize < f->ts[rd].len)
        {
            ts->pts = f->ts[rd].pts;
            ts->dts = f->ts[rd].dts;
            f->ts[rd].pts = -1;
            f->ts[rd].dts = -1;
            isEnd = 1;
            f->count_ts -= (f->count_ts < 1) ? f->count_ts : 1;
        }
    }

    SignalSema(f->sema);

    return 1;
}
