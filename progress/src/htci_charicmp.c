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

s32 conv_cmp_0019C0F8(s8);                          /* extern */

s32 htci_charicmp(s8 arg0, s8 arg1) {
    s32 temp_16;

    temp_16 = conv_cmp_0019C0F8(arg0);
    return ((temp_16 ^ conv_cmp_0019C0F8(arg1)) != 0) ? -1 : 0;
}
