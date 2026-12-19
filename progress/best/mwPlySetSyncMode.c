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
M2C_UNK SFD_SetCond(s32, M2C_UNK, M2C_UNK);         /* extern */
extern M2C_UNK D_0047FC58;

void mwPlySetSyncMode(void *arg0, s32 arg1) {
    s32 temp_4;

    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047FC58);
        return;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x40);
    switch (arg1) {                                 /* irregular */
    case 0:
        SFD_SetCond(temp_4, 0xF, 0);
        return;
    case 1:
        SFD_SetCond(temp_4, 0xF, 1);
        return;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
            SFD_SetCond(temp_4, 0xF, 2);
            return;
        }
        SFD_SetCond(temp_4, 0xF, 1);
        return;
    }
}
