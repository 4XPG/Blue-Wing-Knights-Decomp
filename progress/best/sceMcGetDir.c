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
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK sceSifWriteBackDCache(s32, s32);            /* extern */
M2C_UNK strncpy(void *, s8 *, M2C_UNK);             /* extern */
extern s32 D_00417158;
extern s32 D_0041715C;
extern M2C_UNK D_777C40;
extern M2C_UNK D_779200;

s32 sceMcGetDir(s32 arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    s32 var_2;

    if (M2C_FIELD(&D_777C40, s32 *, 0x24) == 0) {
        return -0x64;
    }
    var_2 = -0xC8;
    if (PollSema(D_0041715C) >= 0) {
        if ((arg2 == NULL) || (*arg2 == 0)) {
            SignalSema(D_0041715C);
            return -0xD2;
        }
        *(s32 *)0x777CF0 = arg0;
        *(s32 *)0x770004 = arg1;
        *(s32 *)0x770008 = arg3;
        *(s32 *)0x77000C = arg4;
        *(s32 *)0x770010 = arg5;
        strncpy((s32 *)0x770000 + 0x14, arg2, 0x3FF);
        *(s32 *)0x770413 = 0;
        if (arg4 >= 0) {
            sceSifWriteBackDCache(arg5, arg4 << 6);
        }
        temp_2 = sceSifCallRpc(&D_777C40, 0xD, 1, 0x770000, 0x414, &D_779200, 4, 0, 0);
        if (temp_2 == 0) {
            D_00417158 = 0xD;
        } else {
            SignalSema(D_0041715C);
        }
        var_2 = temp_2;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
