/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

s32 UTY_MulDiv(s32, M2C_UNK);                       /* extern */
extern s32 D_0041BBF0;
extern s32 D_0041BBF4;

s32 SFTIM_GetAudioStartSample(void *arg0) {
    s32 temp_3;
    s32 var_2;

    var_2 = -1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_3 >= 0) {
        var_2 = UTY_MulDiv(temp_3, 0x57E4);
        D_0041BBF4 = var_2;
        D_0041BBF0 = M2C_FIELD(arg0, s32 *, 0x118);
    }
    return var_2;
}
