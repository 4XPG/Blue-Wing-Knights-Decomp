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

s32 SFLIB_SetErr(void *, M2C_UNK);                  /* extern */
M2C_UNK SFMPVP_Destroy(M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK); /* extern */
s32 sfmpv_DestroySub(s32);                          /* extern */
extern M2C_UNK D_1BEDF48;
extern M2C_UNK D_1BEDF70;
extern M2C_UNK D_1BEDF78;

s32 SFMPV_Destroy(void *arg0) {
    s32 temp_17;
    s32 temp_7;
    s32 var_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x1B30);
    temp_17 = M2C_FIELD(temp_16, s32 *, 0);
    var_2 = 0;
    if (temp_17 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $a2, 0xb($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x4($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x13($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0xc($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0x1b($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x14($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, ($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a5) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x23($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x1c($s0) */);
        temp_7 = M2C_FIELD(temp_16, s32 *, 0x24);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($a5) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($a5) */);
        M2C_FIELD(&D_1BEDF48, s32 *, 0x20) = temp_7;
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x2f($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x28($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a4) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a4) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0x37($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x30($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x3f($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x38($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x47($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x40($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a5, ($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x8($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x17($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x10($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0x4f($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x48($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x57($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x50($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x5f($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x58($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2f($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x28($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0x67($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x60($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x6f($s0) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x68($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x37($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x3f($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x38($a2) */);
        SFMPVP_Destroy(&D_1BEDF78, &D_1BEDF78, temp_7, &D_1BEDF70, M2C_ERROR(/* unknown instruction: sdr $a5, 0x30($a2) */));
        var_2 = sfmpv_DestroySub(temp_17);
        if (var_2 != 0) {
            return SFLIB_SetErr(arg0, 0xFF000F0C);
        }
        M2C_FIELD(temp_16, s32 *, 0) = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
