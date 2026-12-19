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

M2C_UNK Copy_0013F3B8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK FlushCache(M2C_UNK);                        /* extern */
s32 GetEntryAddress_0013F400(s32);                  /* extern */
s32 PatchIsNeeded();                                /* extern */
M2C_UNK setup_0013F3A8(s32, s32);                   /* extern */
extern M2C_UNK D_004161D8;
extern M2C_UNK D_00416980;

void InitExecPS2(void) {
    s32 *var_17;
    s32 temp_4;
    s32 temp_5;
    u32 var_18;

    if (PatchIsNeeded() != 0) {
        var_18 = 2;
        var_17 = &D_00416980 + 0x10;
        setup_0013F3A8(M2C_FIELD(&D_00416980, s32 *, 0), M2C_FIELD(&D_00416980, s32 *, 4));
        Copy_0013F3B8(0x80074000, &D_004161D8, 0x7A8);
        FlushCache(0);
        FlushCache(2);
        setup_0013F3A8(M2C_FIELD(&D_00416980, s32 *, 8), M2C_FIELD(&D_00416980, s32 *, 0xC));
        do {
            var_18 += 1;
            temp_4 = *var_17;
            temp_5 = GetEntryAddress_0013F400(*var_17);
            var_17 += 8;
            setup_0013F3A8(temp_4, temp_5);
        } while (var_18 < 3U);
    }
}
