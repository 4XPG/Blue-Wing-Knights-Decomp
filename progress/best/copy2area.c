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

M2C_UNK memcpy(s32, s32, s32);                      /* extern */

s32 copy2area(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_19;
    s32 temp_30;
    s32 temp_7;
    s32 var_2;

    var_2 = 0;
    temp_30 = arg5 + arg7;
    temp_7 = (arg1 + arg3) < temp_30;
    if (temp_7 == 0) {
        if (arg5 < arg1) {
            temp_19 = arg1 - arg5;
            if (arg7 >= temp_19) {
                memcpy(arg4, arg5, temp_7);
                memcpy(arg0 + arg5, arg6, temp_19);
                memcpy(arg2, (arg6 + arg1) - arg5, arg7 - temp_19);
            } else {
                memcpy(arg4, arg5, temp_7);
                memcpy(arg0 + arg5, arg6, arg7);
            }
        } else {
            memcpy(arg4, arg1, temp_7);
            memcpy(arg2, arg4 + arg1, arg5 - arg1);
            memcpy((arg2 + arg5) - arg1, arg6, arg7);
        }
        var_2 = temp_30;
    }
    return var_2;
}
