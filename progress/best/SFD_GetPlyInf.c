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

void SFD_GetPlyInf(s32 arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000119);
        return;
    }
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x953($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x94c($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x95b($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x954($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x963($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x95c($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x96b($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x964($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x973($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x96c($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x97b($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x974($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x983($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x97c($s0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x98b($s0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x984($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x27($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x20($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x2f($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x28($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x37($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x30($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x3f($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x38($s1) */);
}
