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

void SFD_MakeRfbInfo(void *arg0, void *arg1) {
    s32 temp_10;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_9;
    s32 temp_9_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    temp_10 = M2C_FIELD(arg0, s32 *, 4);
    temp_2 = temp_3 + 0xF;
    temp_9 = temp_10 + 0xF;
    temp_2_2 = (s32) ((temp_2 < 0) ? (temp_3 + 0x1E) : temp_2) >> 4;
    temp_8 = temp_2_2 * 0x10;
    temp_2_3 = temp_2_2 * 8;
    temp_7 = temp_8 + 0x3F;
    temp_6 = temp_2_3 + 0x3F;
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_7_2 = (s32) ((temp_7 < 0) ? (temp_8 + 0x7E) : temp_7) >> 6;
    temp_9_2 = (s32) ((temp_9 < 0) ? (temp_10 + 0x1E) : temp_9) >> 4;
    temp_6_2 = (s32) ((temp_6 < 0) ? (temp_2_3 + 0x7E) : temp_6) >> 6;
    M2C_FIELD(arg1, s16 *, 0xE) = (s16) (temp_7_2 << 6);
    M2C_FIELD(arg1, s16 *, 0xC) = (s16) (temp_6_2 << 6);
    M2C_FIELD(arg1, s32 *, 8) = temp_3_2;
    temp_2_4 = temp_3_2 + ((temp_7_2 * temp_9_2) << 0xA);
    M2C_FIELD(arg1, s32 *, 0) = temp_2_4;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (temp_2_4 + ((temp_6_2 * temp_9_2) << 9));
}
