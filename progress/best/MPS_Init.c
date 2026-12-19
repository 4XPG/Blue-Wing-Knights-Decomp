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

M2C_UNK MPSDEC_Init();                              /* extern */
M2C_UNK MPSGET_Init();                              /* extern */
s32 MPS_GetVersionStr();                            /* extern */
s32 mpslib_InitLibWork(s32, s32);                   /* extern */
extern s32 D_1BDB848;

s32 MPS_Init(s32 arg0, s32 arg1) {
    s32 var_2;

    D_1BDB848 = MPS_GetVersionStr();
    var_2 = mpslib_InitLibWork(arg0, arg1);
    if (var_2 == 0) {
        MPSDEC_Init();
        MPSGET_Init();
        var_2 = 0;
    }
    return var_2;
}
