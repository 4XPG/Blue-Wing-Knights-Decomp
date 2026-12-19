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

M2C_UNK LSC_Stop(s32);                              /* extern */
s32 MWSFD_IsEnableHndl();                           /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
M2C_UNK mwPlyEntryFname(void *, s32);               /* extern */
M2C_UNK mwPlySetSeamlessLp(void *, M2C_UNK);        /* extern */
M2C_UNK mwPlyStartSeamless(void *);                 /* extern */
extern M2C_UNK D_00480940;
extern M2C_UNK D_00480970;

void mwPlyStartFnameLp(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_00480940);
        return;
    }
    if (arg1 == 0) {
        MWSFSVM_Error(&D_00480970);
        return;
    }
    LSC_Stop(M2C_FIELD(arg0, s32 *, 0x4C));
    mwPlyEntryFname(arg0, arg1);
    mwPlySetSeamlessLp(arg0, 1);
    mwPlyStartSeamless(arg0);
}
