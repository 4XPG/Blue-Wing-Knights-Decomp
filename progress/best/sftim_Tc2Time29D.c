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

void sftim_Tc2Time29D(s32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_9;

    temp_9 = M2C_FIELD(arg1, s32 *, 0xC);
    *arg2 = ((((M2C_FIELD(arg1, s32 *, 0x10) * 0xF) + (temp_9 / 10)) * 2) + ((M2C_FIELD(arg1, s32 *, 8) * 0x1A574) + (temp_9 * 0x706)) + (M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18))) * 0x3E8;
    *arg3 = arg0;
}
