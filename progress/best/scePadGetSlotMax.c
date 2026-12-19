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

s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_779240;
extern M2C_UNK D_779480;

s32 scePadGetSlotMax(s32 arg0) {
    M2C_FIELD(&D_779480, s32 *, 4) = arg0;
    M2C_FIELD(&D_779480, s32 *, -0x6B80) = 0xD;
    if (sceSifCallRpc(&D_779240, 1, 0, &D_779480, 0x80, &D_779480, 0x80, 0, 0) >= 0) {
        return M2C_FIELD(&D_779480, s32 *, 0xC);
    }
    return 0;
}
