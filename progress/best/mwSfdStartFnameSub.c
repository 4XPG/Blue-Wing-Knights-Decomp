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

M2C_UNK MWSFPLY_ReqStartFname(void *, s32);         /* extern */
M2C_UNK MWSFSEE_StartFnameSub1(void *, s32, s32);   /* extern */
M2C_UNK MWSFSEE_StartFnameSub2(void *, s32, s32);   /* extern */
M2C_UNK mwSfdStopDec();                             /* extern */
M2C_UNK mw_sfd_start_ex(void *);                    /* extern */

void mwSfdStartFnameSub(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
    mwSfdStopDec();
    mw_sfd_start_ex(arg0);
    MWSFPLY_ReqStartFname(arg0, arg1);
    MWSFSEE_StartFnameSub1(arg0, arg2, arg3);
    MWSFSEE_StartFnameSub2(arg0, arg2, arg3);
}
