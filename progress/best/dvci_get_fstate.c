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

M2C_UNK get_fp_from_fname(void *, s32, s32, s32);   /* extern */
M2C_UNK scePrintf(M2C_UNK *, M2C_UNK);              /* extern */
s32 strcmp(M2C_UNK *, s32);                         /* extern */
extern M2C_UNK D_0042E8F0;
extern s32 D_0042E908;
extern M2C_UNK D_00485F60;
extern M2C_UNK D_00485F68;

s32 dvci_get_fstate(s32 arg0, void *arg1) {
    if (strcmp(&D_00485F60, arg0) == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 0;
        M2C_FIELD(arg1, s32 *, 4) = -1;
        if (D_0042E908 == 2) {
            return 1;
        }
        scePrintf(&D_00485F68, 0x2E);
        return 1;
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    if (M2C_FIELD(&D_0042E8F0, s32 *, 0) != 0) {
        get_fp_from_fname(arg1, arg0, M2C_FIELD(&D_0042E8F0, s32 *, 0), M2C_FIELD(&D_0042E8F0, s32 *, 4));
    }
    return 0;
}
