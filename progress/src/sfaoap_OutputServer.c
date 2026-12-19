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

M2C_UNK sfaoap_ChkPrepFlg();                        /* extern */
M2C_UNK sfaoap_ChkTermFlg(s32);                     /* extern */

s32 sfaoap_OutputServer(s32 arg0) {
    sfaoap_ChkPrepFlg();
    sfaoap_ChkTermFlg(arg0);
    return 0;
}
