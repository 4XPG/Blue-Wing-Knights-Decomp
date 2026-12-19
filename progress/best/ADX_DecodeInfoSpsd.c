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

s32 ADX_DecodeInfoSpsd(void *arg0, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp0, s32 *arg_sp8, s16 *arg_sp10) {
    s32 var_2;
    u32 temp_2;
    u8 temp_4;

    *arg2 = M2C_FIELD(arg0, u8 *, 7) * 0x10;
    *arg6 = (M2C_FIELD(arg0, u8 *, 9) & 3) + 1;
    *arg7 = (s32) M2C_FIELD(arg0, u16 *, 0x2A);
    temp_4 = M2C_FIELD(arg0, u8 *, 8);
    switch (temp_4) {                               /* irregular */
    case 0:
        *arg4 = 0x10;
        *arg5 = *arg6 * 2;
        *arg_sp8 = 1;
        *arg_sp10 = 0;
        temp_2 = M2C_FIELD(arg0, u32 *, 0xC);
        var_2 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
block_15:
        *arg_sp0 = var_2;
        break;
    case 1:
        *arg4 = 8;
        *arg5 = *arg6;
        *arg_sp8 = (s32) temp_4;
        *arg_sp10 = (s16) temp_4;
        var_2 = (s32) M2C_FIELD(arg0, u32 *, 0xC);
        goto block_15;
    default:
        *arg4 = 4;
        *arg5 = *arg6;
        *arg_sp8 = 2;
        *arg_sp10 = 2;
        var_2 = M2C_FIELD(arg0, u32 *, 0xC) * 2;
        goto block_15;
    }
    *arg5 = 2;
    *arg_sp8 = 1;
    *arg_sp0 = (s32) M2C_FIELD(arg0, u32 *, 0xC) / 2;
    *arg4 = 0x10;
    *arg3 = -1;
    return 0;
}
