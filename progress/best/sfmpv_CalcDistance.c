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

s32 sfmpv_CalcDistance(void *arg0, u32 arg1) {
    s32 var_4;
    u32 temp_3;
    u32 temp_5;

    temp_3 = M2C_FIELD(arg0, u32 *, 0);
    var_4 = arg1 - temp_3;
    if ((arg1 < temp_3) || (arg1 >= (u32) (temp_3 + M2C_FIELD(arg0, s32 *, 4)))) {
        temp_5 = M2C_FIELD(arg0, u32 *, 8);
        var_4 = 0;
        if ((arg1 >= temp_5) && (arg1 < (u32) (temp_5 + M2C_FIELD(arg0, s32 *, 0xC)))) {
            var_4 = (arg1 - temp_5) + M2C_FIELD(arg0, s32 *, 4);
        }
    }
    return var_4;
}
