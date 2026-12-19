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

M2C_UNK SJCRS_Lock();                               /* extern */
M2C_UNK SJCRS_Unlock();                             /* extern */

void SJRBF_GetChunk(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_2_4)(s32, M2C_UNK);
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;

    SJCRS_Lock();
    if (arg1 == 0) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_2 = (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x14)) + M2C_FIELD(arg0, s32 *, 0x24);
        temp_2_2 = (temp_5 < temp_2) ? temp_5 : temp_2;
        temp_2_3 = (temp_2_2 >= arg2) ? arg2 : temp_2_2;
        M2C_FIELD(arg3, s32 *, 4) = temp_2_3;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_4);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (temp_4 + temp_2_3) % (s32) M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg3, s32 *, 4));
    } else if (arg1 != 1) {
        temp_2_4 = M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK), 0x38);
        M2C_FIELD(arg3, s32 *, 0) = 0;
        M2C_FIELD(arg3, s32 *, 4) = 0;
        if (temp_2_4 != NULL) {
            temp_2_4(M2C_FIELD(arg0, s32 *, 0x3C), -3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_2_5 = (M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(arg0, s32 *, 0x18)) + M2C_FIELD(arg0, s32 *, 0x24);
        temp_2_6 = (temp_5_2 < temp_2_5) ? temp_5_2 : temp_2_5;
        temp_2_7 = (temp_2_6 >= arg2) ? arg2 : temp_2_6;
        M2C_FIELD(arg3, s32 *, 4) = temp_2_7;
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (temp_4_2 + temp_2_7) % (s32) M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg3, s32 *, 4));
    }
    SJCRS_Unlock();
}
