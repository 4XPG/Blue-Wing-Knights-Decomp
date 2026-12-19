/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 8, tried by autopilot */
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

s32 SFD_IsHnSvrWait(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x48) - 1) < 4U) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x44) == 0;
    }
    return var_2;
}
