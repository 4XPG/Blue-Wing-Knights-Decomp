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

s32 isFreeObj(s32);                                 /* extern */
M2C_UNK setHnCreate(s32, s32, s32);                 /* extern */
extern M2C_UNK D_1BEE018;

s32 SFH_Create(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_2;
    s32 var_16;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;

    var_2 = 0;
    var_18 = 0;
    temp_17 = M2C_FIELD(&D_1BEE018, s32 *, 0);
    temp_19 = M2C_FIELD(&D_1BEE018, s32 *, 8);
    if (M2C_FIELD(&D_1BEE018, s32 *, 4) < temp_17) {
        var_16 = 0;
        var_2_2 = temp_17 > 0;
loop_2:
        if (var_2_2 != 0) {
            temp_2 = var_16 * 0x10;
            var_16 += 1;
            var_18 = temp_19 + temp_2;
            var_2_2 = var_16 < temp_17;
            if (isFreeObj(var_18) == 0) {
                goto loop_2;
            }
        }
        setHnCreate(var_18, arg0, arg1);
        var_2 = var_18;
        M2C_FIELD(&D_1BEE018, s32 *, 4) = (s32) (M2C_FIELD(&D_1BEE018, s32 *, 4) + 1);
    }
    return var_2;
}
