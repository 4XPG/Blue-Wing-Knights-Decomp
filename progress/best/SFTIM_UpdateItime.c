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

void SFTIM_UpdateItime(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_6;
    s32 temp_7;
    s32 temp_9;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x250);
    if (temp_6 == -5) {
        M2C_FIELD(arg0, s32 *, 0x250) = arg1;
        return;
    }
    temp_7 = arg1 - temp_6;
    if (temp_7 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x258);
        temp_2 = M2C_FIELD(arg0, s32 *, 0x25C);
        temp_9 = M2C_FIELD(arg0, s32 *, 0x254);
        M2C_FIELD(arg0, s32 *, 0x250) = arg1;
        M2C_FIELD(arg0, s32 *, 0x258) = (s32) ((temp_7 >= temp_3) ? temp_7 : temp_3);
        M2C_FIELD(arg0, s32 *, 0x25C) = (s32) ((temp_2 >= temp_7) ? temp_7 : temp_2);
        if ((temp_9 != 0x7FFFFFFF) && (temp_7 < temp_9)) {
            temp_2_2 = temp_9 - temp_7;
            temp_2_3 = (s32) ((temp_2_2 < 0) ? (temp_2_2 + 7) : temp_2_2) >> 3;
            if (temp_2_3 != 0) {
                M2C_FIELD(arg0, s32 *, 0x254) = (s32) (temp_9 - temp_2_3);
                return;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x254) = temp_7;
    }
}
