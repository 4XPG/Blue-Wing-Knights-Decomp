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

s32 SFSET_GetCond(M2C_UNK);                         /* extern */
M2C_UNK sfmpv_ChkPrepFlg(s32);                      /* extern */
M2C_UNK sfmpv_ChkTermFlg(s32);                      /* extern */
s32 sfmpv_DecodeSomePic(s32);                       /* extern */
s32 sfmpv_GetTermDst(s32);                          /* extern */
M2C_UNK sfmpv_SetCondY16(s32);                      /* extern */

s32 sfmpv_ExecServerSub(s32 arg0) {
    s32 temp_16;
    s32 var_2;

    var_2 = SFSET_GetCond(5);
    if (var_2 != 0) {
        if (sfmpv_GetTermDst(arg0) == 1) {
            return 0;
        }
        sfmpv_SetCondY16(arg0);
        temp_16 = sfmpv_DecodeSomePic(arg0);
        sfmpv_ChkPrepFlg(arg0);
        sfmpv_ChkTermFlg(arg0);
        var_2 = temp_16;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
