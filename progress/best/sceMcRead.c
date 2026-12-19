/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK sceSifWriteBackDCache(M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_00417158;
extern s32 D_0041715C;
extern M2C_UNK D_777C40;
extern M2C_UNK D_778140;
extern M2C_UNK D_779200;
extern M2C_UNK mceIntrReadFixAlign;

s32 sceMcRead(M2C_UNK *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    s32 temp_2;

    if (M2C_FIELD(&D_777C40, s32 *, 0x24) == 0) {
        return -0x64;
    }
    if (PollSema(D_0041715C) < 0) {
        return -0xC8;
    }
    *(M2C_UNK **)0x777CC0 = arg0;
    *(M2C_UNK **)0x77001C = &D_778140;
    *(M2C_UNK **)0x770018 = arg1;
    *(M2C_UNK **)0x77000C = arg2;
    sceSifWriteBackDCache(arg1, arg2);
    sceSifWriteBackDCache(&D_778140, (M2C_UNK *)0xC0);
    temp_2 = sceSifCallRpc(&D_777C40, 5, 1, 0x770000, 0x30, &D_779200, 4, &mceIntrReadFixAlign, &D_778140);
    if (temp_2 == 0) {
        D_00417158 = 5;
    } else {
        SignalSema(D_0041715C);
    }
    return temp_2;
}
