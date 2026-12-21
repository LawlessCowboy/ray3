/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMenu2D\KeyMenu2D.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/FIL.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

unsigned int g_uiAnotherRandom;
tdstEngineStructure_ g_stEngineStructure;

extern unsigned int g_uiInitialised;
extern unsigned int g_aSoundEventID[11];
extern _SND_tdstBlockEvent* g_aSoundEvent[11];
extern int g_lSoundObjectTypeMenu;

_SND_tdstBlockEvent* SND_fn_pstGetBlockEventFromId(unsigned int u32_EvtId);
void SND_fn_vPauseSound(void);
int SND_fn_s32SendRequestSound(int lObjectId, int lPersoId, int lObjectType, _SND_tduRefEvt uEvent, int lParam1, void (*pfn_Proc)(int));
void fn_vXorEncrypt(unsigned char* _LastKey, int length, int direction);
void fn_vEncrypt(unsigned char* _LastKey, int length);
int fn_iAppendKey(unsigned char* _LastKey, int _LastKeyLength, unsigned char* _NewValues, int _NewValuesLength);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitSoundInGameMenu2D(unsigned int uiPause);
void fn_vEncodeKey(unsigned char* _Key, unsigned int _Score, unsigned int _Cages, unsigned int _Id);
void fn_vEncrypt(unsigned char* _LastKey, int length);
void fn_vXorEncrypt(unsigned char* _LastKey, int length, int direction);
int fn_iAppendKey(unsigned char* _LastKey, int _LastKeyLength, unsigned char* _NewValues, int _NewValuesLength);


#pragma push
#pragma optimization_level 4
/* addr: 0x002a06d0  size: 428 bytes */
unsigned int fn_uiGetSomeBytes(unsigned int* _puiArray, unsigned int NbInts, unsigned int SomeOtherValue)
{
    unsigned int Seeds[6];
    unsigned int i;
    unsigned int j;

    Seeds[0] = g_uiAnotherRandom;
    Seeds[1] = g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart;
    Seeds[2] = g_stEngineStructure.stEngineTimer.ulTrameNumber;
    Seeds[3] = (unsigned int)(12345.0f * g_stEngineStructure.h_StdCamCaracter->hGlobalMatrix->stTransformMatrix.stCol_3.xY);
    Seeds[4] = (unsigned int)_puiArray;
    Seeds[5] = SomeOtherValue;

    for (i = 0; i < NbInts; i++)
    {
        Seeds[0] = (Seeds[0] * 0x126CDD7 + 0x1E240) | 1;
        for (j = 1; j < 6; j++)
            Seeds[j] = Seeds[j - 1] ^ ((Seeds[j] + (Seeds[j - 1] >> 7)) * 0x127C3D1);
        _puiArray[i] = Seeds[j - 1];
    }

    return _puiArray[i - 1];
}
#pragma pop

int fn_iAppendKey(unsigned char* _LastKey, int _LastKeyLength, unsigned char* _NewValues, int _NewValuesLength)
{
    unsigned char OldKey[256];
    int NewLength;
    int OffsetInInt;
    int Val;

    memcpy(OldKey, _LastKey, _LastKeyLength);
    NewLength = _LastKeyLength + ((_NewValuesLength + 4) / 5);
    Val = 0;
    OffsetInInt = 0;
    while (_NewValuesLength > 8)
    {
        Val |= (*_NewValues) << OffsetInInt;
        OffsetInInt += 8;
        _NewValues++;
        _NewValuesLength -= 8;
        while (OffsetInInt >= 5)
        {
            *_LastKey = Val & 0x1F;
            Val >>= 5;
            OffsetInInt -= 5;
            _LastKey++;
        }
    }
    Val |= (*_NewValues) << OffsetInInt;
    OffsetInInt += _NewValuesLength + 4;
    while (OffsetInInt >= 5)
    {
        *_LastKey = Val & 0x1F;
        Val >>= 5;
        OffsetInInt -= 5;
        _LastKey++;
    }
    memcpy(_LastKey, OldKey, _LastKeyLength);
    return NewLength;
}

void fn_vXorEncrypt(unsigned char* _LastKey, int length, int direction)
{
    unsigned char* p;
    unsigned int pval;
    unsigned int val2;
    unsigned int val;
    unsigned int last_val; /* debug says int; int adds an andi 0xff */
    int i;

    i = 0;
    p = _LastKey;
    if (direction < 0)
    {
        p = _LastKey + length - 1;
        i = length - 1;
        length = -1;
    }
    val = 0;
    last_val = 0;
    while (i != length)
    {
        pval = *p;
        val2 = val ^ last_val;
        *p = pval ^ val2;
        last_val = val;
        val = (val + pval + 2 - direction) & 0x1f;
        i += direction;
        p += direction;
    }
}

void fn_vEncrypt(unsigned char* _LastKey, int length)
{
    unsigned char* p;
    int i;
    unsigned int val;

    fn_vXorEncrypt(_LastKey, length, -1);
    p = _LastKey;
for (i = 0; i < length - 1; i += 2)
    {
        val = (p[1] + (p[0] << 5)) * 130521; p[1] = (val >> 5) & 0x1F;
        p[0] = val & 0x1F;
        p += 2;
    }
    fn_vXorEncrypt(_LastKey, length, 1);
    p = _LastKey;
for (i = 0; i < length - 2; i += 3)
    {
        val = (p[0] + (p[1] << 5) + (p[2] << 10)) * 130521; p[1] = (val >> 10) & 0x1F;
        p[0] = (val >> 5) & 0x1F;
        p[2] = val & 0x1F;
        p += 3;
    }
    fn_vXorEncrypt(_LastKey, length, -1);
    p = _LastKey;
for (i = 0; i < length - 3; i += 4)
    {
        val = (p[0] + (p[1] << 5) + (p[2] << 10) + (p[3] << 15)) * 0x9DD7107; p[1] = (val >> 15) & 0x1F;
        p[3] = (val >> 10) & 0x1F;
        p[0] = (val >> 5) & 0x1F;
        p[2] = val & 0x1F;
        p += 4;
    }
    fn_vXorEncrypt(_LastKey, length, 1);
}

void fn_vEncodeKey(unsigned char* _Key, unsigned int _Score, unsigned int _Cages, unsigned int _Id)
{
    unsigned int Cages_Platform_Score;
    int iLength;
    int i;
    int total;
    unsigned char Value[256];
    unsigned char Key[256];
    unsigned char* pKey;
    const char* pTable;
    if (_Cages > 0x3C)
    {
        _Cages = 0x3C;
    }
    if (_Score > 0x3567E0)
    {
        _Score = 0x3567E0;
    }
    {
        unsigned int Platform;
        unsigned int ulValue;
        ulValue = _Cages + _Score * 0x3D;
        Cages_Platform_Score = ulValue * 5 + 1;
        ulValue = (_Id & 0xFFFFF) * 0x1234567;
        Platform = ulValue & 0x1FFFFFF;
        Cages_Platform_Score ^= Platform;
        Value[4] = 0;
        Value[1] = (unsigned char)Cages_Platform_Score;
        Value[0] = (unsigned char)(Cages_Platform_Score >> 8);
        Value[2] = (unsigned char)(Cages_Platform_Score >> 16);
        Value[3] = (unsigned char)(Cages_Platform_Score >> 24);
        iLength = fn_iAppendKey(Key, 0, Value, 0x1E);
        fn_vEncrypt(Key, iLength);
        Value[0] = (unsigned char)ulValue;
        Value[1] = (unsigned char)(Platform >> 8);
        Value[2] = (unsigned char)(Platform >> 16);
        Value[3] = (unsigned char)(Platform >> 24);
        iLength = fn_iAppendKey(Key, iLength, Value, 0x19);
        fn_vEncrypt(Key, iLength);
    }
    total = 0;
    for (i = 0; i < iLength; i++)
    {
        total += Key[i];
    }
    Key[iLength] = (unsigned char)(((total & 0xFF) + 1) & 0x1F);
    pTable = "134M568Q9BC+=DFNG7H-JKPW2RSTLVXZ";
    i = 0;
    total = 0;
    pKey = Key;
    while (i < iLength + 1)
    {
        if ((total & 3) == 3)
        {
            _Key[total] = ' ';
            total++;
        }
        _Key[total] = pTable[pKey[i]];
        i++;
        total++;
    }
    _Key[total] = 0;
}

void fn_vInitSoundInGameMenu2D(unsigned int uiPause)
{
    int i;
    _SND_tduRefEvt u_RefEvt;

    if (g_uiInitialised != 1)
    {
        i = 0;
        do
        {
            g_aSoundEvent[i] = SND_fn_pstGetBlockEventFromId(g_aSoundEventID[i]);
            i++;
        } while (i < 11);
        g_uiInitialised = 1;
    }
    if (uiPause == 1)
    {
        SND_fn_vPauseSound();
    }
    if (g_aSoundEvent[3] != 0) { u_RefEvt.pstPtr = g_aSoundEvent[3]; SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMenu, u_RefEvt, 0, 0); }
    if (g_aSoundEvent[8] != 0) { u_RefEvt.pstPtr = g_aSoundEvent[8]; SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMenu, u_RefEvt, 0, 0); }
}
