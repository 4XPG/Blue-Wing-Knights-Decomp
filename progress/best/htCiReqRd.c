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

s32 SRD_Create();                                   /* extern */
M2C_UNK SRD_Destroy(s32);                           /* extern */
M2C_UNK SRD_ExecServer();                           /* extern */
s32 SRD_ReqRdHst(s32, s32, s32, u64, s32);          /* extern */
M2C_UNK SRD_WaitForExecServer();                    /* extern */
M2C_UNK htci_call_errfn(M2C_UNK *);                 /* extern */
s32 htci_is_exec_hn(M2C_UNK *);                     /* extern */
M2C_UNK htci_zero_padding(void *, s32, s32, u64);   /* extern */
extern s32 D_0042EEC0;
extern M2C_UNK D_00486310;
extern M2C_UNK D_00486328;
extern M2C_UNK D_00486348;

s32 htCiReqRd(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_5;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;
    u64 temp_16;
    u64 temp_7;

    if (arg0 == NULL) {
        var_5 = &D_00486310;
        goto block_7;
    }
    if (arg1 < 0) {
        var_5 = &D_00486328;
        goto block_7;
    }
    if (arg2 == 0) {
        var_5 = &D_00486348;
block_7:
        htci_call_errfn(var_5);
        var_2 = 0;
    } else if (htci_is_exec_hn(&D_00486348) != 1) {
        var_2 = 0;
        if (M2C_FIELD(arg0, s8 *, 2) != 2) {
            if (arg1 == 0) {
                M2C_FIELD(arg0, s8 *, 2) = 1;
            } else {
                var_2 = SRD_Create();
                M2C_FIELD(arg0, s32 *, 0x2C) = var_2;
                if (var_2 != 0) {
                    temp_16 = arg1 << 0xB;
                    temp_7 = M2C_FIELD(arg0, u64 *, 8);
                    temp_2 = M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x1C);
                    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
                    temp_6 = temp_7 < temp_16;
                    temp_5 = (arg1 >= temp_2) ? temp_2 : arg1;
                    M2C_FIELD(arg0, s32 *, 0x24) = temp_5;
                    htci_zero_padding(arg0, temp_5, temp_6, temp_7);
                    var_2 = SRD_ReqRdHst(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), (temp_6 != 0) ? temp_7 : temp_16, arg2);
                    if (var_2 != 0) {
                        temp_16_2 = D_0042EEC0;
                        if (temp_16_2 != 1) {
                            M2C_FIELD(arg0, s8 *, 2) = 2;
                            M2C_FIELD(arg0, s32 *, 0x28) = 0;
                            var_2 = M2C_FIELD(arg0, s32 *, 0x24);
                        } else {
                            SRD_WaitForExecServer();
                            SRD_ExecServer();
                            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x24));
                            SRD_Destroy(M2C_FIELD(arg0, s32 *, 0x2C));
                            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
                            var_2 = M2C_FIELD(arg0, s32 *, 0x24);
                            M2C_FIELD(arg0, s8 *, 2) = (s8) temp_16_2;
                            M2C_FIELD(arg0, s32 *, 0x28) = var_2;
                        }
                        M2C_FIELD(arg0, s32 *, 0x14) = 0;
                    }
                }
            }
        }
    } else {
        var_2 = 0;
    }
    return var_2;
}
