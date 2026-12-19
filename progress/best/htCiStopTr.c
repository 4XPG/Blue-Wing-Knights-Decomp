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

M2C_UNK SRD_Break(s32);                             /* extern */
M2C_UNK SRD_ExecServer();                           /* extern */
M2C_UNK htCiExecServer();                           /* extern */
M2C_UNK htCiGetStat(void *);                        /* extern */
M2C_UNK htci_call_errfn(M2C_UNK *);                 /* extern */
M2C_UNK htci_wait();                                /* extern */
M2C_UNK scePrintf(M2C_UNK *);                       /* extern */
extern s32 D_0042EEC4;
extern M2C_UNK D_00486370;
extern M2C_UNK D_00486388;

void htCiStopTr(void *arg0) {
    s32 temp_4;
    s32 var_18;
    s8 temp_3;

    var_18 = 0;
    if (arg0 == NULL) {
        htci_call_errfn(&D_00486370);
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 2) >= 2U) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_4 != 0) {
            SRD_Break(temp_4);
        }
loop_8:
        SRD_ExecServer();
        htCiExecServer();
        htCiGetStat(arg0);
        temp_3 = (s8) M2C_FIELD(arg0, u8 *, 2);
        if (temp_3 == 2) {
            var_18 += 1;
            if (var_18 > 0x63FFF6) {
                if (D_0042EEC4 != temp_3) {
                    scePrintf(&D_00486388);
                }
            } else {
                htci_wait();
                goto loop_8;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, u8 *, 2) = 0U;
    }
}
