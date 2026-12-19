extern s32 D_0041C5B0[10];
s32 *ac3cnv_alloc_hndl(void) {
    s32 *var_3;
    s32 *var_5;
    s32 *var_6;
    s32 var_4;

    var_6 = D_0041C5B0;
    var_4 = 0;
    if (D_0041C5B0[0] != 0) {
        var_5 = D_0041C5B0;
        var_3 = D_0041C5B0;
loop_2:
        var_4 += 1;
        var_5 = (s32 *)((char *)var_5 + 0x28);
        var_3 = (s32 *)((char *)var_3 + 0x28);
        if (var_4 <= 0) {
            var_6 = var_3;
            if (*var_5 != 0) {
                goto loop_2;
            }
        }
    }
    return ((var_4 ^ 1) != 0) ? var_6 : 0;
}

extern s64 D_0041C3A8[2];
s64 UTY_TmrToUsec(s64 t) {
    return t * 1000000 / D_0041C3A8[0];
}

s64 UTY_GetTmrUnit(void) {
    return D_0041C3A8[0];
}
