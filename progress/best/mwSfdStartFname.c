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
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
M2C_UNK mwSfdStartFnameSub(s32, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_0047F7D8;
extern M2C_UNK D_0047F808;

void mwSfdStartFname(s32 arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047F7D8);
        return;
    }
    if (arg1 == 0) {
        MWSFSVM_Error(&D_0047F808);
        return;
    }
    mwSfdStartFnameSub(arg0, arg1, 0, -1);
}
