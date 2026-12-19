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

s32 MWSFLIB_GetLibWorkPtr(M2C_UNK);                 /* extern */
s32 MWSFSVM_TestAndSet(s32);                        /* extern */
M2C_UNK MWSFSVR_SetMwsfdSvrFlg(M2C_UNK);            /* extern */
s32 SFD_IsSvrWait();                                /* extern */
M2C_UNK mwSfdExecSvrHndl(s32);                      /* extern */
M2C_UNK mwsfsvr_ExecCbFnDecSvrEnd();                /* extern */
M2C_UNK mwsfsvr_ExecCbFnDecSvrTop();                /* extern */
extern s32 D_0041A87C;

s32 MWSFSVR_DecodeServer(void) {
    s32 temp_16;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_2;

    var_2 = 0;
    if (D_0041A87C == 1) {
        temp_2 = MWSFLIB_GetLibWorkPtr(1);
        var_2 = MWSFSVM_TestAndSet(temp_2 + 0x54);
        if (var_2 != 0) {
            var_16 = temp_2 + 0x68;
            mwsfsvr_ExecCbFnDecSvrTop();
            var_17 = 7;
            do {
                if (var_16 != 0) {
                    mwSfdExecSvrHndl(var_16);
                }
                var_17 -= 1;
                var_16 += 0x210;
            } while (var_17 >= 0);
            MWSFSVR_SetMwsfdSvrFlg(0);
            temp_16 = SFD_IsSvrWait() ^ 1;
            mwsfsvr_ExecCbFnDecSvrEnd();
            var_2 = temp_16 != 0;
        }
    }
    return var_2;
}
