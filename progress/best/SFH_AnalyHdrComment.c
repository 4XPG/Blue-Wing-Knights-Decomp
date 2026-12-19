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

s32 isEffectiveVer();                               /* extern */
M2C_UNK memset(s32, M2C_UNK, M2C_UNK);              /* extern */

s32 SFH_AnalyHdrComment(void *arg0, s32 arg1) {
    s32 var_2;

    var_2 = isEffectiveVer();
    if (var_2 != 0) {
        memset(arg1, 0, 0x41);
        var_2 = 1;
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x1f($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x18($s1) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x27($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x20($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0x2f($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x28($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x37($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x30($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x3f($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x38($s1) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x27($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x20($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x2f($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x28($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x37($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x30($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x3f($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x38($s0) */);
    }
    return var_2;
}
