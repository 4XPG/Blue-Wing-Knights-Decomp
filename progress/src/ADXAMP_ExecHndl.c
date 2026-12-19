extern void (*D_0041C764[4])(s32);
extern int ADXAMP_ExecHndl(s8 *);
extern int adxamp_extract(s8 *);
extern s8 D_0041C5E0[8 * 0x30];

s32 ADXB_DecodeHeaderAc3(s8 *p) {
    if (*(s32 *)(p + 0xBC) == 0) return 0;
    *(s8 *)(p + 0xE) = 1;
    *(s8 *)(p + 0xD) = 0x10;
    *(s32 *)(p + 0x18) = 0x7FFFFFFF;
    *(s8 *)(p + 0xF) = 0x7F;
    *(s16 *)(p + 0x98) = 0xF;
    *(s32 *)(p + 0x50) = 1;
    *(s32 *)(p + 0x54) = 0x7F;
    *(s32 *)(p + 0x58) = 0x600;
    *(s32 *)(p + 0x5C) = *(s32 *)(p + 0x3C);
    *(s32 *)(p + 0x60) = *(s32 *)(p + 0x40);
    *(s32 *)(p + 0x64) = *(s32 *)(p + 0x44);
    *(s32 *)(p + 0x88) = 0;
    *(s16 *)(p + 0x2) = 1;
    *(s32 *)(p + 0x10) = 0x600;
    *(s32 *)(p + 0x8C) = 0;
    *(s16 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x24) = 0;
    *(s16 *)(p + 0x26) = 0;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x14) = 0xBB80;
    return 1;
}

void ADXB_Ac3TermSupply(s8 *p) {
    s32 v = *(s32 *)(p + 0xBC);
    if (v != 0) {
        D_0041C764[0](v);
    }
}

void ADXAMP_ExecServer(void) {
    s32 i;
    s8 *p = D_0041C5E0;
    i = 7;
    do {
        if (*p == 1) ADXAMP_ExecHndl(p);
        i -= 1;
        p += 0x30;
    } while (i >= 0);
}

int ADXAMP_ExecHndl(s8 *p) {
    if (*(s8 *)(p + 1) == 2) {
        return adxamp_extract(p);
    }
}
