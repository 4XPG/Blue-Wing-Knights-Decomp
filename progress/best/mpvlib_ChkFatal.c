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

s32 MPVERR_SetCode(M2C_UNK, M2C_UNK);               /* extern */
extern s32 D_0047ED48;

s32 mpvlib_ChkFatal(void) {
    if (D_0047ED48 != 0x5A5A5A5A) {
        return MPVERR_SetCode(0, 0xFF03FF02);
    }
    return 0;
}
