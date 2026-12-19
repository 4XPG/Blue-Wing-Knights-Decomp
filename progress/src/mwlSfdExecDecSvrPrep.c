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

s32 MWSFSVM_LockThrd();                             /* extern */
M2C_UNK MWSFSVM_UnlockThrd(s32);                    /* extern */
s32 SFD_GetHnStat(s32);                             /* extern */
M2C_UNK mwsfsvr_StartPlayback(void *);              /* extern */
s32 mwsfsvr_StartStream(void *);                    /* extern */

void mwlSfdExecDecSvrPrep(void *arg0) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;
    s32 temp_2;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x118);
    temp_19 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_18 == 1) {
        temp_16 = MWSFSVM_LockThrd();
        if (mwsfsvr_StartStream(arg0) == temp_18) {
            M2C_FIELD(arg0, s32 *, 0x118) = 0;
        }
        MWSFSVM_UnlockThrd(temp_16);
    }
    mwsfsvr_StartPlayback(arg0);
    temp_2 = SFD_GetHnStat(temp_19);
    if ((temp_2 == 4) || (temp_2 == 6)) {
        M2C_FIELD(arg0, s32 *, 8) = 2;
    }
}
