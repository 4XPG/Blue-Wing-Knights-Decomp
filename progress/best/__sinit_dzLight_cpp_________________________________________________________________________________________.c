/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 0, tried by autopilot */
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

M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_770D00;

void __sinit_dzLight_cpp_________________________________________________________________________________________(void) {
    M2C_UNK *var_16;
    M2C_UNK *var_17;
    s32 var_18;

    var_18 = 0;
    var_17 = &D_770D00;
    var_16 = &D_770D00;
    do {
        memset(var_17, 0, 0x80);
        var_18 += 1;
        M2C_FIELD(var_16, s32 *, 0x200) = 0;
        var_17 += 0x80;
        var_16 += 4;
    } while (var_18 < 4);
}
