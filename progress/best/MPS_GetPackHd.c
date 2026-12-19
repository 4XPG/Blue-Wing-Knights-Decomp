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

s32 MPSLIB_CheckHn();                               /* extern */
M2C_UNK MPSLIB_SetErr(M2C_UNK, M2C_UNK);            /* extern */

void MPS_GetPackHd(void *arg0, void *arg1) {
    if (MPSLIB_CheckHn() != 0) {
        MPSLIB_SetErr(0, 0xFF020201);
        return;
    }
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x1b($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x14($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s1) */);
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
}
