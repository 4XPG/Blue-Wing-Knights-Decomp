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
M2C_UNK dvCiExecServer();                           /* extern */
M2C_UNK dvCiGetStat(void *);                        /* extern */
M2C_UNK dvci_call_errfn(M2C_UNK *);                 /* extern */
M2C_UNK scePrintf(M2C_UNK *);                       /* extern */
extern s32 D_0042E908;
extern M2C_UNK D_00485E48;
extern M2C_UNK D_00485EA8;

void dvCiStopTr(void *arg0) {
    s32 temp_4;
    s32 var_18;
    s8 temp_3;

    var_18 = 0;
    if (arg0 == NULL) {
        dvci_call_errfn(&D_00485E48);
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 2) >= 2U) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_4 != 0) {
            SRD_Break(temp_4);
        }
loop_7:
        SRD_ExecServer();
        dvCiExecServer();
        dvCiGetStat(arg0);
        temp_3 = (s8) M2C_FIELD(arg0, u8 *, 2);
        if (temp_3 == 2) {
            var_18 += 1;
            if (var_18 > 0x9FFFF) {
                if (D_0042E908 != temp_3) {
                    scePrintf(&D_00485EA8);
                }
            } else {
                goto loop_7;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, u8 *, 2) = 0U;
    }
}
