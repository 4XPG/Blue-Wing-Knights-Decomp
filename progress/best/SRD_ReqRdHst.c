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

M2C_UNK SVM_LockVar();                              /* extern */
M2C_UNK SVM_UnlockVar();                            /* extern */

s32 SRD_ReqRdHst(void *arg0, s32 arg1, s64 arg2, s64 arg3, s32 arg4) {
    s32 var_20;
    s8 temp_3;

    var_20 = 0;
    SVM_LockVar();
    temp_3 = M2C_FIELD(arg0, s8 *, 2);
    if ((temp_3 == 0) || (temp_3 == 3) || (temp_3 == 9)) {
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
        M2C_FIELD(arg0, s8 *, 1) = 2;
        M2C_FIELD(arg0, s8 *, 2) = 1;
        var_20 = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg4;
        M2C_FIELD(arg0, s64 *, 0x20) = arg3;
        M2C_FIELD(arg0, s64 *, 0x28) = arg2;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    SVM_UnlockVar();
    return var_20;
}
