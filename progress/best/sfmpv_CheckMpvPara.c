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

extern M2C_UNK D_1BEDF48;
extern s32 D_1BEDF70;
extern s32 D_1BEDF78;

s32 sfmpv_CheckMpvPara(void) {
    s32 *var_4;
    s32 *var_4_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;

    if ((u32) (M2C_FIELD(&D_1BEDF48, s32 *, 0x1C) - 1) < 0x10U) {
        if (M2C_FIELD(&D_1BEDF48, s32 *, 0x10) != 0) {
            if (M2C_FIELD(&D_1BEDF48, s32 *, 0x20) == 0) {
                goto block_8;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return 0;
        }
block_8:
        var_3 = 0;
        var_4 = &D_1BEDF70;
        var_2 = D_1BEDF70;
loop_9:
        var_4 += 4;
        if (var_2 != 0) {
            var_3 += 1;
            if (var_3 < 2) {
                var_2 = *var_4;
                goto loop_9;
            }
            var_3_2 = 0;
            if (M2C_FIELD(&D_1BEDF48, s32 *, 0x1C) > 0) {
                var_4_2 = &D_1BEDF78;
                var_2_2 = D_1BEDF78;
loop_15:
                var_4_2 += 4;
                if (var_2_2 != 0) {
                    var_3_2 += 1;
                    if (var_3_2 < M2C_FIELD(&D_1BEDF48, s32 *, 0x1C)) {
                        var_2_2 = *var_4_2;
                        goto loop_15;
                    }
                    /* Duplicate return node #19. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #3. Try simplifying control flow for better match */
                return -1;
            }
            return 0;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}
