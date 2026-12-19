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

M2C_UNK strcpy(M2C_UNK *, s8 *, s8, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_0042EEC8;
extern M2C_UNK D_004863B0;

void htCiSetRootDir(s8 *arg0, s8 arg2, M2C_UNK *arg3, M2C_UNK *arg4) {
    M2C_UNK *var_7;
    M2C_UNK *var_8;
    s8 temp_4;
    s8 var_6;

    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (arg0 == NULL) {
        M2C_FIELD(&D_0042EEC8, s8 *, 0) = 0;
        return;
    }
    temp_4 = *arg0;
    if ((temp_4 != 0x2F) && (temp_4 != 0x5C)) {
        var_8 = &D_004863B0;
        var_7 = &D_0042EEC8;
        var_6 = M2C_FIELD(&D_004863B0, s8 *, 1);
        M2C_FIELD(&D_0042EEC8, s8 *, 0) = (s8) M2C_FIELD(&D_004863B0, s8 *, 0);
        M2C_FIELD(&D_0042EEC8, s8 *, 1) = var_6;
    } else {
        M2C_FIELD(&D_0042EEC8, s8 *, 0) = 0;
    }
    strcpy(&D_0042EEC8, arg0, var_6, var_7, var_8);
}
