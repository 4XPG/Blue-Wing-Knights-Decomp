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

s32 SFXZ_GetZbufType();                             /* extern */
s64 dpadd(s64, s64);                                /* extern */
s64 dpdiv(s64, s64);                                /* extern */
s64 dpmul(s64, s64);                                /* extern */
s64 dpsub(s64, s64);                                /* extern */
s16 dptoul(s64);                                    /* extern */
s64 fptodp(f32);                                    /* extern */
s64 litodp(s32);                                    /* extern */
extern s64 D_00481BC8;
extern s64 D_00481BD0;

void sfxzmv_MakeZ16TblFromOrgZ32(void *arg0, u32 *arg1, s16 *arg2) {
    f32 temp_f20;
    f32 temp_f21;
    s16 *var_21;
    s16 *var_6;
    s32 var_16;
    s32 var_20;
    s32 var_20_2;
    s64 temp_16;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_18;
    s64 temp_2_2;
    s64 temp_30;
    s64 var_2;
    u32 *var_19;
    u32 *var_5;
    u32 temp_2;

    var_19 = arg1;
    temp_f21 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x3C);
    var_6 = arg2;
    if (SFXZ_GetZbufType() == 1) {
        var_5 = var_19;
        var_20 = 0;
        do {
            temp_2 = *var_5;
            var_5 += 4;
            var_20 += 1;
            *var_6 = (s16) (temp_2 >> 0xF);
            var_6 += 2;
        } while (var_20 < 0x100);
        return;
    }
    temp_16 = D_00481BC8;
    temp_18 = fptodp(temp_f20);
    temp_2_2 = fptodp(temp_f21);
    var_21 = arg2;
    temp_17 = dpdiv(0xFFC0 << 0x2E, dpsub(temp_2_2, temp_18));
    var_20_2 = 0xFF;
    temp_30 = dpmul(dpmul(temp_2_2, temp_16), temp_17);
    temp_17_2 = dpmul(dpmul(dpmul(temp_17, temp_16), temp_18), temp_2_2);
    do {
        var_16 = *var_19;
        if (var_16 == 0) {
            *var_19 = 1;
            var_16 = 1;
        }
        var_2 = litodp(var_16);
        if (var_16 < 0) {
            var_2 = dpadd(var_2, 0x83E0 << 0x2F);
        }
        var_20_2 -= 1;
        var_19 += 4;
        *var_21 = dptoul(dpsub(temp_30, dpdiv(temp_17_2, dpdiv(dpmul(temp_2_2, var_2), D_00481BD0))));
        var_21 += 2;
    } while (var_20_2 >= 0);
}
