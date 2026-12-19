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

M2C_UNK sfsee_InitSeekInf(s32);                     /* extern */

void SFD_InitSeek(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_17;
    s32 var_4;

    if (arg1 > 0) {
        var_17 = arg0;
        var_16 = arg1;
        var_4 = var_17;
        do {
            var_17 += 0xDC4;
            var_16 -= 1;
            sfsee_InitSeekInf(var_4);
            var_4 = var_17;
        } while (var_16 != 0);
    }
}
