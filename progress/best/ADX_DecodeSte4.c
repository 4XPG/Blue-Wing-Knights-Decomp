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

M2C_UNK ADX_DecodeSte4AsMono(s16, s16);             /* extern */
M2C_UNK ADX_DecodeSte4AsSte(s16, s16);              /* extern */
extern s32 D_0041D7E0;

void ADX_DecodeSte4(s16 arg6, s16 arg7, s32 arg_sp0, s16 arg_sp8, s16 arg_sp10) {
    if (D_0041D7E0 == 0) {
        ADX_DecodeSte4AsSte(arg6, arg7);
        return;
    }
    ADX_DecodeSte4AsMono(arg6, arg7);
}
