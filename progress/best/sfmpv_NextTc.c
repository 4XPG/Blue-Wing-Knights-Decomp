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

extern M2C_UNK D_00480FD8;

s32 sfmpv_NextTc(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_11;
    s32 temp_3;
    s32 temp_5;
    s32 temp_8;
    s32 temp_hi;
    s32 temp_hi_2;
    s32 var_11;
    s32 var_2;

    temp_3 = *(&D_00480FD8 + (arg1 * 4));
    temp_11 = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x18) + 1;
    var_2 = 0x3C;
    var_11 = temp_11 % temp_3;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x10) + (temp_11 / temp_3);
    temp_hi = temp_5 % 60;
    temp_8 = M2C_FIELD(arg0, s32 *, 0xC) + (temp_5 / 60);
    temp_hi_2 = temp_8 % 60;
    if ((arg2 != 0) && (temp_hi == 0)) {
        var_2 = 0xA;
        if ((temp_hi_2 % 10) != 0) {
            var_2 = 2;
            var_11 = ((u32) var_11 < 2U) ? 2 : var_11;
        }
    }
    M2C_FIELD(arg3, s32 *, 0x14) = var_11;
    M2C_FIELD(arg3, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + (temp_8 / 60));
    M2C_FIELD(arg3, s32 *, 0xC) = temp_hi_2;
    M2C_FIELD(arg3, s32 *, 0x10) = temp_hi;
    return var_2;
}
