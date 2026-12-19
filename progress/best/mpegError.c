/* machine draft (m2c) for mwcps2-3.0.1 -O3 -sdatathreshold 8, tried by autopilot */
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

M2C_UNK SFLIB_SetErr(void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_1BEE008;

s32 mpegError(s32 arg1, void *arg2) {
    *(s32 *)0x01BEE000 = 1;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a4) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($a4) */);
    M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $a5, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a5, 0xa6f($v0) */);
    SFLIB_SetErr(arg2, 0xFF000F40, arg1, &D_1BEE008, M2C_ERROR(/* unknown instruction: sdr $a5, 0xa68($v0) */));
    return 1;
}
