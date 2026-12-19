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

M2C_UNK LSC_Start(s32);                             /* extern */
M2C_UNK MWSFCRE_SetSupplySj(void *);                /* extern */
s32 MWSFD_IsEnableHndl();                           /* extern */
M2C_UNK MWSFPLY_SetFlowLimit(void *);               /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK mwPlyLinkStm(void *, M2C_UNK);              /* extern */
M2C_UNK mwSfdStartSj(void *, s32);                  /* extern */
extern M2C_UNK D_004808D8;

void mwPlyStartSeamless(void *arg0) {
    void **temp_2;

    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_004808D8, 1);
        return;
    }
    mwPlyLinkStm(arg0, 1);
    mwSfdStartSj(arg0, M2C_FIELD(arg0, s32 *, 0x12C));
    MWSFPLY_SetFlowLimit(arg0);
    LSC_Start(M2C_FIELD(arg0, s32 *, 0x4C));
    temp_2 = M2C_FIELD(arg0, void ***, 0x128);
    if (temp_2 != NULL) {
        M2C_FIELD(*temp_2, M2C_UNK (**)(void **), 0x14)(temp_2);
    }
    MWSFCRE_SetSupplySj(arg0);
}
