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

M2C_UNK MWSFCRE_SetSupplySj(void *);                /* extern */
s32 MWSFD_IsEnableHndl();                           /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
void **SJMEM_Create(s32, s32);                      /* extern */
M2C_UNK mwSfdStopDec(void *);                       /* extern */
M2C_UNK mw_sfd_start_ex(void *);                    /* extern */
extern M2C_UNK D_0047F838;

void mwSfdStartMem(void *arg0, s32 arg1, s32 arg2) {
    void **temp_2;
    void **temp_4;

    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047F838);
        return;
    }
    mwSfdStopDec(arg0);
    temp_4 = M2C_FIELD(arg0, void ***, 0x14C);
    M2C_FIELD(*temp_4, M2C_UNK (**)(void **), 0xC)(temp_4);
    temp_2 = SJMEM_Create(arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    M2C_FIELD(arg0, void ***, 0x128) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x154) = arg2;
    M2C_FIELD(arg0, void ***, 0x14C) = temp_2;
    mw_sfd_start_ex(arg0);
    MWSFCRE_SetSupplySj(arg0);
}
