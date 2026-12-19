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

M2C_UNK M2VERR_SetCode(M2C_UNK, M2C_UNK);           /* extern */
s32 M2VLIB_CheckHn();                               /* extern */

void m2v_Destroy(s32 *arg0) {
    if (M2VLIB_CheckHn() != 0) {
        M2VERR_SetCode(0, 0xFF030201);
        return;
    }
    *arg0 = 1;
}
