extern void ADXPD_EntrySte(s32, s32, s32, s32, s32);
extern void ADXPD_Start(s32);

void ADXB_EvokeExpandSte(s8 *p, s32 n) {
    s32 *q = (s32 *)(p + 0x48);
    s32 buf = *(s32 *)(p + 8);
    s32 base = q[5] + q[8] * 2;
    ADXPD_EntrySte(buf, q[0], n * 2, base, base + q[7] * 2);
    ADXPD_Start(buf);
    return;
}
