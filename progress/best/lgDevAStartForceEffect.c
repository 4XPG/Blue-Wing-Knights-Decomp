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

s32 lgDevASync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK printf(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_00413100;
extern M2C_UNK D_0047C190;
extern M2C_UNK D_52E5C0;
extern M2C_UNK fnDeviceChangeEndFunc;

s32 lgDevAStartForceEffect(s32 arg0) {
    if (lgDevASync(1, 0) != 0) {
        printf(&D_0047C190, 8, 1, &D_00413100, 0x240, &D_00413100, 0x240, &fnDeviceChangeEndFunc);
        return 0x80000008;
    }
    M2C_FIELD(&D_00413100, s32 *, 0x18) = arg0;
    sceSifCallRpc(&D_52E5C0, 8, 1, &D_00413100, 0x240, &D_00413100, 0x240, &fnDeviceChangeEndFunc, &D_00413100);
    return 0;
}
