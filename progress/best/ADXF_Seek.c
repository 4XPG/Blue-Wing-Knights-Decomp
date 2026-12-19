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

M2C_UNK ADXERR_CallErrFunc1(M2C_UNK *);             /* extern */
M2C_UNK ADXF_Stop(void *);                          /* extern */
M2C_UNK adxf_SetCmdHstry(M2C_UNK, M2C_UNK, void *, s32, s32); /* extern */
extern M2C_UNK D_00482E48;
extern M2C_UNK D_00482E70;

s32 ADXF_Seek(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_4;
    s32 temp_2;
    s32 temp_3;
    s32 var_2;

    adxf_SetCmdHstry(6, 0, arg0, arg1, arg2);
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s8 *, 1) == 2) {
            ADXF_Stop(arg0);
        }
        switch (arg2) {                             /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x14) = arg1;
block_17:
            temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_2 >= 0) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
                if (temp_3 < temp_2) {
                    M2C_FIELD(arg0, s32 *, 0x14) = temp_3;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
            }
            adxf_SetCmdHstry(6, 1, arg0, arg1, arg2);
            return M2C_FIELD(arg0, s32 *, 0x14);
        case 1:
            var_2 = M2C_FIELD(arg0, s32 *, 0x14);
block_13:
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (var_2 + arg1);
            goto block_17;
        case 2:
            var_2 = M2C_FIELD(arg0, s32 *, 0xC);
            goto block_13;
        default:
            var_4 = &D_00482E70;
            goto block_15;
        }
    } else {
        var_4 = &D_00482E48;
block_15:
        ADXERR_CallErrFunc1(var_4);
        return -3;
    }
}
