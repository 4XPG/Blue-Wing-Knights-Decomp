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

M2C_UNK lgDevASync(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK printf(M2C_UNK *);                          /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_004130C4;
extern M2C_UNK D_0047BA78;
extern M2C_UNK D_52E5C0;
extern M2C_UNK D_52E600;

s32 lgDevSetDeviceProperty(s32 arg0, s32 arg1, s32 arg2) {
    lgDevASync(0, 0);
    M2C_FIELD(&D_52E600, s32 *, 8) = arg0;
    M2C_FIELD(&D_52E600, s32 *, 0x58) = arg1;
    M2C_FIELD(&D_52E600, s32 *, 0x5C) = arg2;
    if (sceSifCallRpc(&D_52E5C0, 5, 0, &D_52E600, 0x240, &D_52E600, 0x240, 0, 0) == 0) {
        D_004130C4 = (D_004130C4 & ~2) | M2C_FIELD(&D_52E600, s32 *, 0x60);
        return M2C_FIELD(&D_52E600, s32 *, 0);
    }
    printf(&D_0047BA78);
    return 0x80000000;
}
