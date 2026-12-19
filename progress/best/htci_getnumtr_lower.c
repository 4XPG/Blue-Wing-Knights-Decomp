/* machine draft (m2c) for ee-gcc-2.96 -O1 -G8, tried by autopilot */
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

s64 htci_getnumtr_lower(void *arg0) {
    u64 temp_2;
    u64 temp_5;

    temp_5 = M2C_FIELD(arg0, u64 *, 8);
    temp_2 = (s64) M2C_FIELD(arg0, s32 *, 0x28) << 0xB;
    return (s64) ((((temp_5 < temp_2) ? temp_5 : temp_2) & (0xFFFF0000U >> 0x20)) << 0x20) >> 0x20;
}
