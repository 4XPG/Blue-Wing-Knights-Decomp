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

void SFD_CalcYccPlane(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_10;
    s32 temp_10_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_5;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_9;
    s32 temp_9_2;

    temp_2 = arg1 + 0xF;
    temp_10 = arg2 + 0xF;
    temp_2_2 = (s32) ((temp_2 < 0) ? (arg1 + 0x1E) : temp_2) >> 4;
    temp_5 = temp_2_2 * 0x10;
    temp_2_3 = temp_2_2 * 8;
    temp_8 = temp_5 + 0x3F;
    temp_9 = temp_2_3 + 0x3F;
    temp_8_2 = (s32) ((temp_8 < 0) ? (temp_5 + 0x7E) : temp_8) >> 6;
    temp_10_2 = (s32) ((temp_10 < 0) ? (arg2 + 0x1E) : temp_10) >> 4;
    temp_9_2 = (s32) ((temp_9 < 0) ? (temp_2_3 + 0x7E) : temp_9) >> 6;
    M2C_FIELD(arg3, s16 *, 0xE) = (s16) (temp_8_2 << 6);
    M2C_FIELD(arg3, s16 *, 0xC) = (s16) (temp_9_2 << 6);
    temp_2_4 = arg0 + ((temp_8_2 * temp_10_2) << 0xA);
    M2C_FIELD(arg3, s32 *, 8) = arg0;
    M2C_FIELD(arg3, s32 *, 0) = temp_2_4;
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_2_4 + ((temp_9_2 * temp_10_2) << 9));
}
