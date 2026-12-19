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

s32 MPVM2V_Create(void *);                          /* extern */
M2C_UNK mpvlib_AllocLc(void *, M2C_UNK);            /* extern */
void *mpvlib_InitHn(void *);                        /* extern */
void *mpvlib_SearchFreeHn();                        /* extern */

void *MPV_Create(void) {
    void *temp_2;
    void *var_2;

    var_2 = mpvlib_SearchFreeHn();
    if (var_2 != NULL) {
        mpvlib_AllocLc(var_2, 0x3C4);
        temp_2 = mpvlib_InitHn(var_2);
        M2C_FIELD(temp_2, s32 *, 0x380) = MPVM2V_Create(temp_2);
        var_2 = temp_2;
    }
    return var_2;
}
