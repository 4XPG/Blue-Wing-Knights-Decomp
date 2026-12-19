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

s32 dpadd(s32, s64);                                /* extern */
s64 dpdiv(s32, s32);                                /* extern */
s32 dpmul(s64, s32);                                /* extern */
s32 litodp(s32);                                    /* extern */
extern M2C_UNK D_0047EAE0;

void calcDarSar(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_3;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_4;
    s64 temp_19;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_3 == 1) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x2C4);
        var_17 = litodp(temp_16);
        if (temp_16 < 0) {
            var_17 = dpadd(var_17, 0x83E0 << 0x2F);
        }
        temp_16_2 = M2C_FIELD(arg0, s32 *, 0x2C8);
        var_2 = litodp(temp_16_2);
        if (temp_16_2 < 0) {
            var_2 = dpadd(var_2, 0x83E0 << 0x2F);
        }
        M2C_FIELD(arg0, s64 *, 0x2D8) = dpdiv(var_17, var_2);
        M2C_FIELD(arg0, s64 *, 0x2E0) = (s64) (0xFFC0 << 0x2E);
        return;
    }
    temp_16_3 = M2C_FIELD(arg0, s32 *, 0x80);
    temp_19 = *(&D_0047EAE0 + (temp_3 * 8));
    M2C_FIELD(arg0, s64 *, 0x2D8) = temp_19;
    if (temp_16_3 == 0) {
        goto block_17;
    }
    temp_17 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_17 == 0) {
block_17:
        var_2_2 = litodp(M2C_FIELD(arg0, s32 *, 0x2C4));
        if (M2C_FIELD(arg0, s32 *, 0x2C4) < 0) {
            var_2_2 = dpadd(var_2_2, 0x83E0 << 0x2F);
        }
        temp_16_4 = M2C_FIELD(arg0, s32 *, 0x2C8);
        temp_17_2 = dpmul(M2C_FIELD(arg0, s64 *, 0x2D8), var_2_2);
        var_2_3 = litodp(temp_16_4);
        if (temp_16_4 < 0) {
            var_2_3 = dpadd(var_2_3, 0x83E0 << 0x2F);
        }
        var_4 = temp_17_2;
    } else {
        var_2_4 = litodp(temp_16_3);
        if (temp_16_3 < 0) {
            var_2_4 = dpadd(var_2_4, 0x83E0 << 0x2F);
        }
        temp_16_5 = dpmul(temp_19, var_2_4);
        var_2_3 = litodp(temp_17);
        if (temp_17 < 0) {
            var_2_3 = dpadd(var_2_3, 0x83E0 << 0x2F);
        }
        var_4 = temp_16_5;
    }
    M2C_FIELD(arg0, s64 *, 0x2E0) = dpdiv(var_4, var_2_3);
}
