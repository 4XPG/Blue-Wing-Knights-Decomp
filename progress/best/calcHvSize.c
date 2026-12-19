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

void calcHvSize(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    u32 temp_2;
    u32 var_2;

    temp_4 = (M2C_FIELD(arg0, s32 *, 0x50) << 0xC) | M2C_FIELD(arg0, s32 *, 4);
    temp_6 = (M2C_FIELD(arg0, s32 *, 0x54) << 0xC) | M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, u32 *, 0x2CC) = (u32) ((u32) (temp_4 + 0xF) >> 4);
    M2C_FIELD(arg0, s32 *, 0x2C4) = temp_4;
    M2C_FIELD(arg0, s32 *, 0x2C8) = temp_6;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        M2C_FIELD(arg0, u32 *, 0x2D0) = (u32) ((u32) (temp_6 + 0xF) >> 4);
    } else {
        temp_2 = temp_6 + 0x1F;
        if (M2C_FIELD(arg0, s32 *, 0x118) == 3) {
            var_2 = (temp_2 >> 5) * 2;
        } else {
            var_2 = temp_2 >> 5;
        }
        M2C_FIELD(arg0, u32 *, 0x2D0) = var_2;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_6_2 = M2C_FIELD(arg0, u32 *, 0x2CC) * 0x10;
    temp_7 = M2C_FIELD(arg0, u32 *, 0x2D0) * 0x10;
    M2C_FIELD(arg0, s32 *, 0x418) = (s32) (((temp_3 ^ 3) != 0) ? (temp_6_2 >> 1) : temp_6_2);
    M2C_FIELD(arg0, s32 *, 0x41C) = (s32) (((temp_3 ^ 1) == 0) ? (temp_7 >> 1) : temp_7);
    M2C_FIELD(arg0, s32 *, 0x410) = temp_6_2;
    M2C_FIELD(arg0, s32 *, 0x414) = temp_7;
}
