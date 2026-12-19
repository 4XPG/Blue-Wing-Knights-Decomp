extern int memcmp(void *, void *, s32);
extern s8 D_00482060[];
extern s8 D_00482068[];
extern void (*D_0041C774[4])(void);
extern void (*D_0041C770[4])(s32);

s32 ADXB_CheckAu(s8 *p) {
    if (memcmp(p, D_00482060, 4) != 0 && memcmp(p, D_00482068, 4) != 0)
        return 0;
    return 1;
}

void ADXB_ExecOneAhx(void) {
    D_0041C774[0]();
    return;
}

void ADXB_SetAhxInSj(s8 *p) {
    s32 v = *(s32 *)(p + 0xB0);
    if (v != 0) {
        D_0041C770[0](v);
    }
}

s32 ADXB_CheckAc3(u8 *p) {
    if (p[0] == 0xB && p[1] == 0x77) return 1;
    if (p[0x10] == 0xB && p[0x11] == 0x77) return 1;
    return 0;
}
