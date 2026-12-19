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

M2C_UNK SRD_SetHistory(M2C_UNK);                    /* extern */
s32 sceCdSync(M2C_UNK);                             /* extern */

s32 SRD_GetReadStatusDvd(void) {
    s32 temp_16;

    SRD_SetHistory(0x2300);
    temp_16 = sceCdSync(1);
    SRD_SetHistory(0x2301);
    return temp_16;
}
