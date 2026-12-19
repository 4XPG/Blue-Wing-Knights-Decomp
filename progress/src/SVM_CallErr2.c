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

M2C_UNK strncat(M2C_UNK *, s32, M2C_UNK);           /* extern */
M2C_UNK strncpy(M2C_UNK *, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_0043C0C0;
extern M2C_UNK D_1BF0B70;

void SVM_CallErr2(s32 arg0, s32 arg1) {
    strncpy(&D_0043C0C0, arg0, 0x7F);
    strncat(&D_0043C0C0, arg1, 0x7F);
    if (M2C_FIELD(&D_1BF0B70, M2C_UNK (**)(s32, M2C_UNK *), 0) != NULL) {
        M2C_FIELD(&D_1BF0B70, M2C_UNK (**)(s32, M2C_UNK *), 0)(M2C_FIELD(&D_1BF0B70, s32 *, 4), &D_0043C0C0);
    }
}
