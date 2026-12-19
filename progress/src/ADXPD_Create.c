typedef struct ADXPD_Entry {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x18];
    u8 f28[8];
    s16 f30;
    s16 f32;
    u8 pad34[8];
} ADXPD_Entry;

extern ADXPD_Entry D_0042C7E0[16];
extern void *memset(void *, int, unsigned int);
extern void ADX_GetCoefficient(s32, s32, s16 *, s16 *);

void *ADXPD_Create(void) {
    ADXPD_Entry *p;
    s32 i;
    ADXPD_Entry *slot;

    p = &D_0042C7E0[0];
    i = 0;
    if (p->f0 != 0) {
loop:
        i++;
        p++;
        if (i < 16 && p->f0 != 0) goto loop;
    }
    if (i == 16) return NULL;
    slot = &D_0042C7E0[i];
    memset(slot, 0, 0x3C);
    slot->f0 = 1;
    slot->f4 = i;
    slot->f8 = 0;
    slot->fC = 0;
    ADX_GetCoefficient(500, 44100, &slot->f30, &slot->f32);
    memset(&slot->f28, 0, 8);
    return slot;
}
