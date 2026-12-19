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

M2C_UNK ADXSJD_ExecHndl(s8 *);                      /* extern */
extern s8 D_00428DB8;

void ADXSJD_ExecServer(void) {
    s32 var_17;
    s8 *var_16;

    var_16 = &D_00428DB8;
    var_17 = 0xF;
    do {
        if (*var_16 == 1) {
            ADXSJD_ExecHndl(var_16);
        }
        var_17 -= 1;
        var_16 += 0x9C;
    } while (var_17 >= 0);
}
