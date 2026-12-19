/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK cftraw_CnvMbRAW8toPlaneARGB(s32, s32, s32, s32); /* extern */

void CFT_Ycc420mbToArgb8888UserTable(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 temp_20;
    s32 temp_22;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_6;
    s32 var_16;
    s32 var_17;
    s32 var_18;
    s32 var_21;

    var_21 = 0;
    temp_3 = M2C_FIELD(arg1, s32 *, 4);
    sp0 = arg2;
    temp_4 = M2C_FIELD(arg1, s32 *, 8);
    temp_3_2 = (s32) ((temp_3 < 0) ? (temp_3 + 0xF) : temp_3) >> 4;
    sp4 = temp_3_2;
    temp_22 = (s32) ((temp_4 < 0) ? (temp_4 + 0xF) : temp_4) >> 4;
    temp_20 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_3_2 > 0) {
loop_4:
        var_18 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 8) * var_21 * 0x18);
        if (temp_22 > 0) {
            var_17 = var_21 << 6;
            var_16 = temp_22;
            do {
                temp_6 = var_17 + M2C_FIELD(arg1, s32 *, 0);
                var_17 += temp_20 * 0x10;
                var_16 -= 1;
                cftraw_CnvMbRAW8toPlaneARGB(var_18, temp_20, temp_6, sp0);
                var_18 += 0x180;
            } while (var_16 != 0);
        }
        var_21 += 1;
        if (var_21 < sp4) {
            goto loop_4;
        }
    }
}
