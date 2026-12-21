/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\VID\Specif\strfile.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct anon_3 anon_3;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;

struct anon_3 {
    unsigned int lsn; /* +0x0 */
    unsigned int size; /* +0x4 */
    char name[16]; /* +0x8 */
    unsigned char date[8]; /* +0x18 */
    unsigned int flag; /* +0x20 */
};

struct anon_0 {
    int isOnCD; /* +0x0 */
    int size; /* +0x4 */
    anon_3 fp; /* +0x8 */
    int iopBuf; /* +0x2c */
    int fd; /* +0x30 */
};

struct anon_1 {
    int pos; /* +0x0 */
    int size; /* +0x4 */
};

struct anon_2 {
    unsigned char trycount; /* +0x0 */
    unsigned char spindlctrl; /* +0x1 */
    unsigned char datapattern; /* +0x2 */
    unsigned char pad; /* +0x3 */
};

int isStrFileInit;
anon_1 last_video_fd;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int strFileRead(anon_0* file, void* buff, int size);
int strFileClose(anon_0* file);
int strFileOpen(anon_0* file, char* filename);

char* index(const char* s, int c);
char* strncpy(char* s1, const char* s2, size_t n);
int strcmp(const char* s1, const char* s2);
size_t strlen(const char* s);
char* strcpy(char* s1, const char* s2);
int toupper(int c);
int sprintf(char* s, const char* format, ...);
int printf(const char* format, ...);
void* sceSifAllocIopHeap(unsigned int size);
int sceCdStInit(unsigned int bufmax, unsigned int bankmax, unsigned int iop_bufaddr);
int PS2_fn_iGetCDMediaMode(void);
int sceCdMmode(int media);
int sceCdDiskReady(int mode);
int SCEECdSearchFile(anon_1* fp, const char* name);
int sceCdStStart(unsigned int lbn, anon_2* mode);
int sceOpen(const char* filename, int flag, ...);
int sceLseek(int fd, int offset, int where);
int sceClose(int fd);

int strFileOpen(anon_0* file, char* filename)
{
    int ret;
    char* body = NULL;
    char fn[256];
    char devname[64];

    body = index(filename, ':');
    if (body)
    {
        int dlen;

        dlen = body - filename;
        strncpy(devname, filename, dlen);
        ((char*)devname)[(int)dlen] = 0;
        body += 1;
        if (!strcmp(devname, "cdrom0"))
        {
            int i;
            int len = strlen(body);
            const char* tail;

            file->isOnCD = 1;
            for (i = 0; i < len; i++)
            {
                if (body[i] == '/')
                    body[i] = '\\';
                body[i] = toupper(body[i]);
            }
            tail = (index(filename, ';')) ? "" : ";1";
            sprintf(fn, "%s%s", body, tail);
        }
        else
        {
            file->isOnCD = 0;
            sprintf(fn, "%s:%s", devname, body);
        }
    }
    else
    {
        body = filename;
        strcpy(devname, "host0");
        file->isOnCD = 0;
        sprintf(fn, "%s:%s", devname, body);
    }

    printf("file: %s\n", fn);

    if (file->isOnCD)
    {
        anon_2 mode;

        if (!isStrFileInit)
            isStrFileInit = 1;
        file->iopBuf = (int)sceSifAllocIopHeap(2048 * 80 + 16);
        sceCdStInit(80, 5, (file->iopBuf + 15) & ~15);
        sceCdMmode(PS2_fn_iGetCDMediaMode());
        sceCdDiskReady(0);
        while (!SCEECdSearchFile(&last_video_fd, fn))
            ;
        file->fp.lsn = last_video_fd.pos;
        file->fp.size = last_video_fd.size;
        file->fp.name[0] = 0;
        file->size = file->fp.size;
        mode.trycount = 0;
        mode.spindlctrl = 0;
        mode.datapattern = 0;
        while (!sceCdStStart(file->fp.lsn, &mode))
        {
            asm volatile { mtc0 zero, $24 }
        }
        return 1;
    }
    else
    {
        sceCdDiskReady(0);
        file->fd = sceOpen(fn, 1);
        if (file->fd < 0)
        {
            printf("Cannot open '%s'(sceOpen)\n", fn);
            return 0;
        }
        sceCdDiskReady(0);
        file->size = sceLseek(file->fd, 0, 2);
        if (file->size < 0)
        {
            printf("sceLseek() fails (%s): %d\n", fn, file->size);
            sceClose(file->fd);
            return 0;
        }
        sceCdDiskReady(0);
        ret = sceLseek(file->fd, 0, 0);
        if (ret < 0)
        {
            printf("sceLseek() fails (%s)\n", fn);
            sceClose(file->fd);
            return 0;
        }
    }
    return 1;
}

int strFileClose(anon_0* file)
{
    if (file->isOnCD) {
        sceCdStStop();
        sceSifFreeIopHeap(file->iopBuf);
    } else {
        sceClose(file->fd);
    }
    return 1;
}

int strFileRead(anon_0* file, void* buff, int size)
{
    unsigned int err;
    int count;
    if (file->isOnCD)
    {
        count = sceCdStRead(size >> 11, buff, 1, &err);
        count <<= 11;
        if (err != 0)
            count = -1;
    }
    else
    {
        count = sceRead(file->fd, buff, size);
    }
    return count;
}
