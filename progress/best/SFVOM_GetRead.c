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

s32 SFBUF_VfrmGetRead(s32, s32 *);                  /* extern */
s32 SFTIM_IsGetFrmTime(void *, s32);                /* extern */

s32 SFVOM_GetRead(void *arg0, s32 *arg1) {
    s32 temp_2;
    s32 var_2;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x48) - 3) >= 2U) {
        *arg1 = 0;
        goto block_6;
    }
    var_2 = SFBUF_VfrmGetRead(M2C_FIELD(arg0, s32 *, 0x1C48), arg1);
    if (var_2 == 0) {
        temp_2 = SFTIM_IsGetFrmTime(arg0, *arg1);
        if (temp_2 == 0) {
            *arg1 = 0;
            return temp_2;
        }
block_6:
        var_2 = 0;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
