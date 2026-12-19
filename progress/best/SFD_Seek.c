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

s32 SFLIB_CheckHn();                                /* extern */
M2C_UNK SFLIB_SetErr(M2C_UNK, M2C_UNK);             /* extern */
s32 SFPLY_Stop(void *, M2C_UNK);                    /* extern */
M2C_UNK SFSET_SetCond(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK SFTRN_CallTrSetup(void *, M2C_UNK);         /* extern */

void SFD_Seek(void *arg0, void *arg1) {
    void *temp_17;

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000158);
        return;
    }
    temp_17 = M2C_FIELD(arg0, void **, 0x2A70);
    if ((temp_17 != NULL) && (SFPLY_Stop(arg0, 0xFF000000) == 0)) {
        SFSET_SetCond(arg0, 0x2F, 0);
        if (M2C_FIELD(temp_17, s32 *, 0xDA4) == 0) {
            SFSET_SetCond(arg0, 5, 0);
        }
        if (M2C_FIELD(temp_17, s32 *, 0xDA8) == 0) {
            SFSET_SetCond(arg0, 6, 0);
        }
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x2a7b($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x2a74($s0) */);
        M2C_FIELD(arg0, s32 *, 0x2A7C) = (s32) M2C_FIELD(arg1, s32 *, 8);
        SFTRN_CallTrSetup(arg0, 0xD);
    }
}
