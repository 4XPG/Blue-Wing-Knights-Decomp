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

M2C_UNK sfuo_ChkPrepFlg(s32);                       /* extern */
M2C_UNK sfuo_ChkTermFlg();                          /* extern */
s32 sfuo_OutputServer(s32);                         /* extern */

s32 SFUO_ExecServer(s32 arg0) {
    s32 temp_16;

    sfuo_ChkTermFlg();
    temp_16 = sfuo_OutputServer(arg0);
    sfuo_ChkPrepFlg(arg0);
    return temp_16;
}
