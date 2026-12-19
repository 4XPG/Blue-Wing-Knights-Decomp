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

M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);             /* extern */
M2C_UNK SFD_SetMpvCond(s32, M2C_UNK, M2C_UNK);      /* extern */
s32 dpadd(s32, s64);                                /* extern */
s32 dpcmp(s32, s32);                                /* extern */
s32 dptoli(s32);                                    /* extern */
s32 litodp(s32);                                    /* extern */

void MWSFCRE_SetCondSfd(void *arg0, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;

    temp_18 = M2C_FIELD(arg0, s32 *, 0x40);
    SFD_SetCond(temp_18, 8, 0);
    SFD_SetCond(temp_18, 1, 1);
    SFD_SetCond(temp_18, 0, 0);
    SFD_SetCond(temp_18, 0x17, 4);
    temp_2 = dpadd(litodp(arg2 * arg3 * 0x3E8), 0xFF80 << 0x2E);
    temp_2_2 = dptoli(temp_2);
    temp_17 = (dpcmp(litodp(temp_2_2), temp_2) > 0) ? (temp_2_2 - 1) : temp_2_2;
    SFD_SetCond(temp_18, 0x2D, temp_17);
    SFD_SetCond(temp_18, 0x2C, temp_17);
    SFD_SetCond(temp_18, 0x2A, temp_17);
    SFD_SetCond(temp_18, 0xF, 2);
    SFD_SetCond(temp_18, 0x33, 0);
    SFD_SetCond(temp_18, 0xE, 0);
    SFD_SetCond(temp_18, 0x1C, 0);
    SFD_SetMpvCond(temp_18, 5, 0);
}
