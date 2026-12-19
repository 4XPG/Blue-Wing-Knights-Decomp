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

M2C_UNK MWSFLIB_SetErrCode(M2C_UNK);                /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
s32 SFD_SetErrFn(s32, M2C_UNK *, void *);           /* extern */
s32 SFD_Stop(s32);                                  /* extern */
M2C_UNK mwsfcre_AttachPicUsrBuf(void *);            /* extern */
extern M2C_UNK D_0047EFF8;
extern M2C_UNK D_0047F030;
extern M2C_UNK MWSFLIB_SfdErrFunc;

s32 MWSFCRE_ResetSfdHn(void *arg0) {
    M2C_UNK *var_4;
    s32 temp_16;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x40);
    if (SFD_Stop(temp_16) != 0) {
        var_4 = &D_0047EFF8;
        goto block_4;
    }
    if (SFD_SetErrFn(temp_16, &MWSFLIB_SfdErrFunc, arg0) != 0) {
        MWSFLIB_SetErrCode(-0x12F);
        var_4 = &D_0047F030;
block_4:
        MWSFSVM_Error(var_4);
        return -1;
    }
    mwsfcre_AttachPicUsrBuf(arg0);
    return 0;
}
