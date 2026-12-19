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

s32 PollSema(s32);                                  /* extern */
M2C_UNK SignalSema(s32);                            /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_00417158;
extern s32 D_0041715C;
extern M2C_UNK D_777C40;
extern M2C_UNK D_777CC0;
extern M2C_UNK D_779200;

s32 sceMcUnformat(s32 arg0, s32 arg1) {
    s32 temp_2;

    if (M2C_FIELD(&D_777C40, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (PollSema(D_0041715C) < 0) {
        return -0xC8;
    }
    M2C_FIELD(&D_777CC0, s32 *, 4) = arg0;
    M2C_FIELD(&D_777CC0, s32 *, 8) = arg1;
    temp_2 = sceSifCallRpc(&D_777C40, 0x11, 1, &D_777CC0, 0x30, &D_779200, 4, 0, 0);
    if (temp_2 == 0) {
        D_00417158 = 0x11;
    } else {
        SignalSema(D_0041715C);
    }
    return temp_2;
}
