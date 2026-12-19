extern void ADXB_ExecOneAdx(void *);
extern void ADXB_ExecOneAhx(void *);
extern void ADXB_ExecOneSpsd(void *);
extern void ADXB_ExecOneAiff(void *);
extern void ADXB_ExecOneAu(void *);
extern void ADXB_ExecOneWav(void *);
extern void ADXB_ExecOneAc3(void *);

void ADXB_ExecHndl(s8 *p) {
    s16 t = *(s16 *)(p + 0x98);
    if (t == 0) { ADXB_ExecOneAdx(p); return; }
    if (t == 10) { ADXB_ExecOneAhx(p); return; }
    if (t == 2) { ADXB_ExecOneSpsd(p); return; }
    if (t == 3) { ADXB_ExecOneAiff(p); return; }
    if (t == 4) { ADXB_ExecOneAu(p); return; }
    if (t == 1) { ADXB_ExecOneWav(p); return; }
    if (t == 15) { ADXB_ExecOneAc3(p); return; }
}

extern s16 D_0041C990[16];
void ADXB_ExecHndl2(s8 *);
void ADXB_ExecServer(void) {
    s8 *p = (s8 *)D_0041C990;
    s32 i = 0xF;
    do {
        if (*(s16 *)p == 1) ADXB_ExecHndl(p);
        i -= 1;
        p += 0xE4;
    } while (i >= 0);
}

extern int memcmp(const void *, const void *, unsigned int);
extern u8 D_004828F8[16];
s32 ADXB_CheckSpsd(void *p) {
    return memcmp(p, D_004828F8, 4) == 0;
}

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out) {
    u16 h, h2;
    s16 v;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    v = (s16)(((*(u16 *)((char *)p + 2) << 8) & 0xffffff00) | *(u8 *)((char *)p + 3));
    if (v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & 0xffffff00));
    return 0;
}
