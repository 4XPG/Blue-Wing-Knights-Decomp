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

s32 ADXT_Create(s32, s32, s32);                     /* extern */
M2C_UNK ADXT_SetAutoRcvr(s32, M2C_UNK);             /* extern */
s32 SFPLY_GetResetFlg();                            /* extern */
s32 sfadxt_RestoreAdxtHn();                         /* extern */

s32 sfadxt_CreateEx(void *arg0) {
    s32 var_2;
    s32 var_2_2;

    if (SFPLY_GetResetFlg() != 1) {
        var_2_2 = ADXT_Create(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x14));
    } else {
        var_2_2 = sfadxt_RestoreAdxtHn();
    }
    var_2 = 0;
    if (var_2_2 != 0) {
        ADXT_SetAutoRcvr(var_2_2, 0);
        var_2 = var_2_2;
    }
    return var_2;
}
