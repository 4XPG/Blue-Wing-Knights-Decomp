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

M2C_UNK SignalSema(s32, s32, s32, s32);             /* extern */
M2C_UNK WaitSema(s32);                              /* extern */

void viBufBeginPut(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_hi;

    WaitSema(M2C_FIELD(arg0, s32 *, 0x40));
    temp_5 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_hi = (s32) (((M2C_FIELD(arg0, s32 *, 0xC) + temp_5) << 0xB) + temp_6) % temp_4;
    temp_5_2 = (((M2C_FIELD(arg0, s32 *, 8) - temp_5) << 0xB) - 0x1000) - temp_6;
    temp_4_2 = temp_4 - temp_hi;
    if (temp_4_2 < temp_5_2) {
        *arg2 = temp_4_2;
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0);
        *arg1 = temp_4_3 + temp_hi;
        *arg3 = temp_4_3;
        *arg4 = temp_5_2 - (M2C_FIELD(arg0, s32 *, 0x18) - temp_hi);
    } else {
        *arg2 = temp_5_2;
        *arg4 = 0;
        *arg1 = M2C_FIELD(arg0, s32 *, 0) + temp_hi;
        *arg3 = 0;
    }
    SignalSema(M2C_FIELD(arg0, s32 *, 0x40), temp_5_2, temp_6, temp_hi);
}
