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

s32 ADXSTM_Seek(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_6;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    if (temp_6 < (arg1 << 0xB)) {
        temp_3 = (s32) ((temp_6 < 0) ? (temp_6 + 0x7FF) : temp_6) >> 0xB;
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_3 + ((temp_6 - (temp_3 << 0xB)) > 0));
    }
    return M2C_FIELD(arg0, s32 *, 0x54);
}
