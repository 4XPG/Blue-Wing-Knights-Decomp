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

M2C_UNK MEM_Copy(M2C_UNK *, M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK SFBUF_Init(void *);                         /* extern */
M2C_UNK SFTIM_Init(void *, s32);                    /* extern */
M2C_UNK SFTRN_Init(M2C_UNK *, s32);                 /* extern */
M2C_UNK UTY_MemsetDword(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sflib_InitErr(void *);                      /* extern */
M2C_UNK sflib_InitResetPara(M2C_UNK *);             /* extern */
extern M2C_UNK D_0041B9B0;
extern M2C_UNK D_0041BB70;
extern M2C_UNK D_00481070;

void sflib_InitLibWork(void *arg0) {
    s32 *var_16;
    s32 var_2;

    UTY_MemsetDword(&D_0041B9B0, 0, 0x89);
    MEM_Copy(&D_0041B9B0, &D_00481070, 0x190);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x197($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x190($s0) */);
    M2C_FIELD(&D_0041B9B0, s32 *, 0x198) = 0;
    sflib_InitErr(&D_0041B9B0 + 0x19C);
    SFTIM_Init(&D_0041B9B0 + 0x1B0, M2C_FIELD(arg0, s32 *, 4));
    SFBUF_Init(&D_0041B9B0 + 0x1BC);
    sflib_InitResetPara(&D_0041B9B0);
    var_2 = 7;
    var_16 = &D_0041B9B0 + 0x220;
    do {
        var_2 -= 1;
        *var_16 = 0;
        var_16 -= 4;
    } while (var_2 >= 0);
    SFTRN_Init(&D_0041BB70, M2C_FIELD(arg0, s32 *, 0));
}
