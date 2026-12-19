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

s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_00415B58;
extern M2C_UNK D_776580;

s32 sceSifAllocSysMemory(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if (D_00415B58 >= 0) {
        *(s32 *)0x776600 = arg1;
        *(s32 *)0x770004 = arg0;
        *(s32 *)0x770008 = arg2;
        var_2 = *(s32 *)0x7765C0;
        if (sceSifCallRpc(&D_776580, 4, 0, 0x770000, 0xC, 0x770000, 4, 0, 0) < 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
