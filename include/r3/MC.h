/* Shared memory card types recovered from MWCC debug records (identical in every
   translation unit that uses this header). */
#ifndef R3_MC_H
#define R3_MC_H

typedef struct sceMcStDateTime sceMcStDateTime;
typedef struct sceMcIconSys sceMcIconSys;
typedef struct sceMcTblGetDir sceMcTblGetDir;
typedef struct _SceeMemCardStatus _SceeMemCardStatus;
typedef struct MC_tdstFileEntry MC_tdstFileEntry;

struct sceMcStDateTime {
    unsigned char Resv2; /* +0x0 */
    unsigned char Sec; /* +0x1 */
    unsigned char Min; /* +0x2 */
    unsigned char Hour; /* +0x3 */
    unsigned char Day; /* +0x4 */
    unsigned char Month; /* +0x5 */
    unsigned short Year; /* +0x6 */
};

struct sceMcIconSys {
    unsigned char Head[4]; /* +0x0 */
    unsigned short Reserv1; /* +0x4 */
    unsigned short OffsLF; /* +0x6 */
    unsigned int Reserv2; /* +0x8 */
    unsigned int TransRate; /* +0xc */
    int BgColor[4][4]; /* +0x10 */
    float LightDir[3][4]; /* +0x50 */
    float LightColor[3][4]; /* +0x80 */
    float Ambient[4]; /* +0xb0 */
    unsigned char TitleName[68]; /* +0xc0 */
    unsigned char FnameView[64]; /* +0x104 */
    unsigned char FnameCopy[64]; /* +0x144 */
    unsigned char FnameDel[64]; /* +0x184 */
    unsigned char Reserve3[512]; /* +0x1c4 */
};

struct sceMcTblGetDir {
    sceMcStDateTime _Create; /* +0x0 */
    sceMcStDateTime _Modify; /* +0x8 */
    unsigned int FileSizeByte; /* +0x10 */
    unsigned short AttrFile; /* +0x14 */
    unsigned short Reserve1; /* +0x16 */
    unsigned int Reserve2; /* +0x18 */
    unsigned int PdaAplNo; /* +0x1c */
    unsigned char EntryName[32]; /* +0x20 */
};

struct _SceeMemCardStatus {
    int type; /* +0x0 */
    int numFreeClusters; /* +0x4 */
    int formatStatus; /* +0x8 */
};

struct MC_tdstFileEntry {
    unsigned int Reserved_Key; /* +0x0 */
    unsigned int Reserved_Key2; /* +0x4 */
    char Name[8]; /* +0x8 */
    char DateTime[26]; /* +0x10 */
    unsigned int ulScore; /* +0x2c */
    unsigned int ulNbCage; /* +0x30 */
};

#endif
