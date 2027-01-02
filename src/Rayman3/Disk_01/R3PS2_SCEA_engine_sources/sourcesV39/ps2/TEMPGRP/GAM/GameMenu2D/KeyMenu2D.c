/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMenu2D\KeyMenu2D.c */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/HIE.h"

typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;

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

#pragma push
#pragma optimization_level 4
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
        Seeds[0] = (Seeds[0] * 0x126CDD7 + 123456) | 1;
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
        val = (p[1] + (p[0] << 5)) * 130521;
        p[1] = (val >> 5) & 0x1F;
        p[0] = val & 0x1F;
        p += 2;
    }
    fn_vXorEncrypt(_LastKey, length, 1);
    p = _LastKey;
    for (i = 0; i < length - 2; i += 3)
    {
        val = (p[0] + (p[1] << 5) + (p[2] << 10)) * 130521;
        p[1] = (val >> 10) & 0x1F;
        p[0] = (val >> 5) & 0x1F;
        p[2] = val & 0x1F;
        p += 3;
    }
    fn_vXorEncrypt(_LastKey, length, -1);
    p = _LastKey;
    for (i = 0; i < length - 3; i += 4)
    {
        val = (p[0] + (p[1] << 5) + (p[2] << 10) + (p[3] << 15)) * 0x9DD7107;
        p[1] = (val >> 15) & 0x1F;
        p[3] = (val >> 10) & 0x1F;
        p[0] = (val >> 5) & 0x1F;
        p[2] = val & 0x1F;
        p += 4;
    }
    fn_vXorEncrypt(_LastKey, length, 1);
}

inline void fn_vKeyToString(unsigned char* _szString, unsigned char* _Key, int _KeyLength)
{
    int i;
    int total;
    const char* pTable;

    pTable = "134M568Q9BC+=DFNG7H-JKPW2RSTLVXZ";
    i = 0;
    total = 0;

    while (i < _KeyLength)
    {
        if ((total & 3) == 3)
        {
            _szString[total] = ' ';
            total++;
        }
        _szString[total] = pTable[_Key[i]];
        i++;
        total++;
    }
    _szString[total] = 0;
}

void fn_vEncodeKey(unsigned char* _Key, unsigned int _Score, unsigned int _Cages, unsigned int _Id)
{
    unsigned int Cages_Platform_Score;
    int iLength;
    int i;
    int total;
    unsigned char Value[256];
    unsigned char Key[256];
    if (_Cages > 60)
    {
        _Cages = 60;
    }
    if (_Score > 3500000)
    {
        _Score = 3500000;
    }
    {
        unsigned int Platform;
        unsigned int ulValue;
        ulValue = _Cages + _Score * 61;
        Cages_Platform_Score = ulValue * 5 + 1;
        ulValue = (_Id & 0xFFFFF) * 0x1234567;
        Platform = ulValue & 0x1FFFFFF;
        Cages_Platform_Score ^= Platform;
        Value[4] = 0;
        Value[1] = Cages_Platform_Score;
        Value[0] = (Cages_Platform_Score >> 8);
        Value[2] = (Cages_Platform_Score >> 16);
        Value[3] = (Cages_Platform_Score >> 24);
        iLength = fn_iAppendKey(Key, 0, Value, 30);
        fn_vEncrypt(Key, iLength);
        Value[0] = ulValue;
        Value[1] = (Platform >> 8);
        Value[2] = (Platform >> 16);
        Value[3] = (Platform >> 24);
        iLength = fn_iAppendKey(Key, iLength, Value, 25);
        fn_vEncrypt(Key, iLength);
    }
    total = 0;
    for (i = 0; i < iLength; i++)
    {
        total += Key[i];
    }
    Key[iLength] = ((total & 0xFF) + 1) & 0x1F;
    fn_vKeyToString(_Key, Key, iLength + 1);
}

static inline void fn_vSendMenuSound(_SND_tdstBlockEvent* pstEvent)
{
    _SND_tduRefEvt u_RefEvt;

    if (pstEvent)
    {
        u_RefEvt.pstPtr = pstEvent;
        SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMenu, u_RefEvt, 0, 0);
    }
}

void fn_vInitSoundInGameMenu2D(unsigned int uiPause)
{
    int i;

    if (g_uiInitialised != 1)
    {
        for (i = 0; i < 11; i++)
        {
            g_aSoundEvent[i] = SND_fn_pstGetBlockEventFromId(g_aSoundEventID[i]);
        }
        g_uiInitialised = 1;
    }
    if (uiPause == 1)
    {
        SND_fn_vPauseSound();
    }
    fn_vSendMenuSound(g_aSoundEvent[3]);
    fn_vSendMenuSound(g_aSoundEvent[8]);
}
