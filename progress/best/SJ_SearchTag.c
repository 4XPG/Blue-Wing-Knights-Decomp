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

M2C_UNK SJ_GetTagContent(u32, void *, M2C_UNK);     /* extern */
s32 sj_hexstr_to_val(s32);                          /* extern */
u32 strncmp(u32, s32, M2C_UNK);                     /* extern */

u32 SJ_SearchTag(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_17;
    u32 temp_20;
    u32 temp_2;
    u32 var_16;
    u32 var_2;

    M2C_FIELD(arg3, s32 *, 0) = 0;
    M2C_FIELD(arg3, s32 *, 4) = 0;
    temp_2 = M2C_FIELD(arg0, u32 *, 0);
    var_16 = temp_2;
    temp_20 = temp_2 + M2C_FIELD(arg0, s32 *, 4);
loop_4:
    temp_17 = var_16 < temp_20;
    if (temp_17 != 0) {
        if (strncmp(var_16, arg1, 7) == 0) {
            SJ_GetTagContent(var_16, arg3, 7);
            goto block_7;
        }
        if ((arg2 == 0) || (var_2 = strncmp(var_16, arg2, 7), (var_2 != 0))) {
            var_16 = var_16 + sj_hexstr_to_val(var_16 + 8) + 0x10;
            goto loop_4;
        }
    } else {
block_7:
        var_2 = (temp_17 != 0) ? var_16 : 0U;
    }
    return var_2;
}
