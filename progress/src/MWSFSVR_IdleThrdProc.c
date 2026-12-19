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
s32 MWSFSVR_DecodeServer(s32);                      /* extern */
s32 MWSFSVR_GetDecSvrFromIprm();                    /* extern */

s32 MWSFSVR_IdleThrdProc(s32 arg0) {
    s32 temp_2;
    s32 var_18;

    var_18 = 0;
    temp_2 = ADXM_IsSetupThrd();
    if ((temp_2 == 1) && (MWSFSVR_GetDecSvrFromIprm() != temp_2)) {
        var_18 = MWSFSVR_DecodeServer(arg0);
    }
    return var_18;
}
