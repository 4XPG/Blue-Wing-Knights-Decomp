/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s64 __divdi3(s64, s64);                             /* extern */
s32 __floatdidf(s64);                               /* extern */
s32 dpadd(s32, s64);                                /* extern */
s32 dpcmp(s32, s32);                                /* extern */
s32 dpdiv(s32, s32);                                /* extern */
s32 dpmul(s32, s64);                                /* extern */
s32 dptoli(s32);                                    /* extern */
s32 litodp(s32);                                    /* extern */
s32 sprintf(M2C_UNK *, M2C_UNK *, void *, s32, s32, s64, s32, s64, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK strcpy(u32, M2C_UNK *);                     /* extern */
extern s32 D_0041B990;
extern s32 D_0041BC00;
extern s32 D_0041BC04;
extern u32 D_0041BC0C;
extern u32 D_0041BC10;
extern M2C_UNK D_004813B8;
extern s64 D_00481430;

void sftst_DebWrite(void *arg0) {
    M2C_UNK spA0;
    s32 sp1A0;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s64 temp_17;
    s64 temp_18;
    s64 temp_3;
    u32 temp_3_2;

    if (D_0041BC04 != 0) {
        temp_18 = M2C_FIELD(arg0, s64 *, 0x118);
        temp_17 = M2C_FIELD(arg0, s64 *, 0x120);
        sp1A0 = (s32) ((s64) (__divdi3(temp_18, temp_17) << 0x20) >> 0x20);
        temp_16 = __floatdidf(temp_18);
        temp_2 = dpadd(dpmul(dpdiv(temp_16, __floatdidf(temp_17)), D_00481430), 0xFF80 << 0x2E);
        temp_2_2 = dptoli(temp_2);
        temp_3 = M2C_FIELD(arg0, s64 *, 0x128);
        temp_16_2 = sprintf(&spA0, &D_004813B8, arg0, sp1A0, (dpcmp(litodp(temp_2_2), temp_2) <= 0) ? temp_2_2 : (temp_2_2 - 1), temp_18 >> 0x20, (s32) M2C_FIELD(arg0, s64 *, 0x118), (s64) ((temp_18 & 0x7FFFFFFF) << 0x20) >> 0x20, (s32) M2C_FIELD(arg0, s64 *, 0x188), (s32) M2C_FIELD(arg0, s64 *, 0x108), (s32) M2C_FIELD(arg0, s64 *, 0x128), (s32) ((s64) ((M2C_FIELD(arg0, s64 *, 0x108) - temp_3) << 0x20) >> 0x20), (s32) ((s64) ((M2C_FIELD(arg0, s64 *, 0x188) - temp_3) << 0x20) >> 0x20), M2C_FIELD(arg0, s32 *, 0x1AC), M2C_FIELD(arg0, s32 *, 0x1B0), M2C_FIELD(arg0, s32 *, 0x1B4), M2C_FIELD(arg0, s32 *, 0x1B8), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x19C), M2C_FIELD(arg0, s32 *, 0x1A0), M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD(arg0, s32 *, 0x194), M2C_FIELD(arg0, s32 *, 0x198), M2C_FIELD(arg0, s32 *, 0x1A4), M2C_FIELD(arg0, s32 *, 0x1A8), D_0041B990);
        strcpy(D_0041BC0C, &spA0);
        temp_3_2 = D_0041BC0C + temp_16_2;
        D_0041BC0C = temp_3_2;
        if (temp_3_2 >= (u32) ((D_0041BC04 + D_0041BC00) - 0x400)) {
            D_0041BC0C = D_0041BC10;
        }
    }
}
