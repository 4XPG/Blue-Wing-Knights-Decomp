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

void *MWSFLIB_GetLibWorkPtr();                      /* extern */

s32 mwsfcre_IsOkUsrMalloc(void *arg0) {
    s32 var_4;
    void *temp_5;

    temp_5 = MWSFLIB_GetLibWorkPtr();
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        var_4 = (M2C_FIELD(temp_5, s32 *, 0x2C) == 0) ? -1 : ((M2C_FIELD(temp_5, s32 *, 0x28) != 0) ? 0 : -1);
    }
    return var_4;
}
