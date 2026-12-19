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

M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
s32 SFD_GetSceErrMessage(s32);                      /* extern */
s32 mwPlyGetSfdHn();                                /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32);         /* extern */
M2C_UNK strncat(M2C_UNK *, s32, M2C_UNK);           /* extern */
extern s32 D_0041B968;
extern s32 D_0041B96C;
extern M2C_UNK D_0047F630;
extern M2C_UNK D_0047F648;
extern M2C_UNK D_0047F660;
extern M2C_UNK D_0047F698;
extern M2C_UNK D_0047F6F8;
extern s32 D_1BDF168;
extern M2C_UNK D_1BDF170;

void MWSFLIB_SfdErrFunc(s32 arg0, u32 arg1) {
    M2C_UNK *var_5;
    M2C_UNK *var_5_2;
    s32 var_18;
    s32 var_19;

    var_19 = 0;
    if (arg0 != 0) {
        var_18 = mwPlyGetSfdHn();
        D_0041B968 = arg0;
        D_0041B96C = var_18;
    } else {
        D_0041B968 = 0;
        var_18 = 0;
        D_0041B96C = 0;
    }
    if (arg1 != 0) {
        M2C_FIELD(((D_1BDF168 * 4) + 0x01BE0000), u32 *, -0xED8) = arg1;
        if (D_1BDF168 < 0xF) {
            D_1BDF168 += 1;
        }
    }
    if (arg1 != 0xFF000F1C) {
        if (arg1 <= 0xFF000F1CU) {
            if ((arg1 <= 0xFF000F18U) && (arg1 >= 0xFF000F17U)) {
                var_5 = &D_0047F660;
                goto block_18;
            }
            goto block_26;
        }
        switch (arg1) {                             /* irregular */
        default:
            var_5_2 = &D_0047F6F8;
            if (arg1 >= 0xFFFFFFFDU) {
                var_5 = &D_0047F630;
block_18:
                sprintf(&D_1BDF170, var_5, arg1);
            } else {
block_27:
                sprintf(&D_1BDF170, var_5_2, arg1);
            }
            break;
        case 0xFF000F40:
            sprintf(&D_1BDF170, &D_0047F648, 0xFF000F40U);
            if (var_18 != 0) {
                var_19 = SFD_GetSceErrMessage(var_18);
            }
            if (var_19 != 0) {
                strncat(&D_1BDF170, var_19, 0x69);
            }
            break;
        case 0xFFFFFFFF:
block_26:
            var_5_2 = &D_0047F6F8;
            goto block_27;
        }
    } else {
        sprintf(&D_1BDF170, &D_0047F698, 0xFF000F1CU);
    }
    MWSFSVM_Error(&D_1BDF170);
}
