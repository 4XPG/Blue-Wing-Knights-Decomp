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

M2C_UNK scePrintf(M2C_UNK *);                       /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_0047E768;
extern M2C_UNK D_777C40;
extern M2C_UNK D_777CC0;
extern M2C_UNK D_779200;

s32 sceMcUdCheckNewCard(void) {
    if (sceSifCallRpc(&D_777C40, 0x35, 0, &D_777CC0, 0x30, &D_779200, 4, 0, 0) != 0) {
        scePrintf(&D_0047E768);
        return -1;
    }
    return M2C_FIELD(&D_779200, s32 *, -0x6E00);
}
