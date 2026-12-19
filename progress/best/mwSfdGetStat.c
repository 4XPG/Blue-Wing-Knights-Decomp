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

s32 MWSFD_IsEnableHndl();                           /* extern */
M2C_UNK MWSFLIB_SetErrCode(M2C_UNK);                /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
s32 SFD_GetHnStat(s32);                             /* extern */
extern M2C_UNK D_0047FC30;

s32 mwSfdGetStat(void *arg0) {
    s32 temp_2;
    s32 var_2;

    if (MWSFD_IsEnableHndl() == 0) {
        MWSFLIB_SetErrCode(-0xC);
        MWSFSVM_Error(&D_0047FC30);
        return 0;
    }
    var_2 = M2C_FIELD(arg0, s32 *, 8);
    if ((var_2 == 2) && ((temp_2 = SFD_GetHnStat(M2C_FIELD(arg0, s32 *, 0x40)), (temp_2 == 4)) || (var_2 = (temp_2 < 0) ? 4 : 1, (temp_2 == 6)))) {
        var_2 = 2;
    }
    return var_2;
}
