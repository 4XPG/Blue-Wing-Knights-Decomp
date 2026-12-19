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

s32 ADXM_IsSetupThrd();                             /* extern */
s32 MWSFSVR_TimeServer(s32, M2C_UNK);               /* extern */

s32 MWSFSVR_VsyncThrdProc(s32 arg0) {
    s32 var_5;

    var_5 = 0;
    if (ADXM_IsSetupThrd() == 1) {
        var_5 = MWSFSVR_TimeServer(arg0, 0);
    }
    return var_5;
}
