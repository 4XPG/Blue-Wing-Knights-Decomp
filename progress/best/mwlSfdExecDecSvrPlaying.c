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

s32 LSC_GetNumStm(s32);                             /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
s32 SFD_GetHnStat(s32);                             /* extern */
s32 SFD_TermSupply(s32);                            /* extern */
extern M2C_UNK D_00480C40;

void mwlSfdExecDecSvrPlaying(void *arg0) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x40);
    if ((M2C_FIELD(arg0, s8 *, 0x71) == 1) && (LSC_GetNumStm(M2C_FIELD(arg0, s32 *, 0x4C)) == 0)) {
        if (SFD_TermSupply(temp_17) != 0) {
            MWSFSVM_Error(&D_00480C40);
        }
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    if (SFD_GetHnStat(temp_17) == 6) {
        M2C_FIELD(arg0, s32 *, 8) = 3;
    }
}
