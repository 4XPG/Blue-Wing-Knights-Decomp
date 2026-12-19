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

void UTY_AddTsum(void *arg0, s64 arg1) {
    s64 temp_7;
    s64 temp_8;

    temp_7 = M2C_FIELD(arg0, s64 *, 8);
    temp_8 = M2C_FIELD(arg0, s64 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) + arg1);
    M2C_FIELD(arg0, s64 *, 8) = (s64) ((arg1 < temp_7) ? arg1 : temp_7);
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) ((temp_8 < arg1) ? arg1 : temp_8);
}
