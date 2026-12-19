extern s32 D_0041C5B0[10];
s32 *ac3cnv_alloc_hndl(void) {
    s32 *var_3;
    s32 *var_5;
    s32 *var_6 = D_0041C5B0;
    s32 var_4 = 0;
    if (D_0041C5B0[0] != 0) {
        var_5 = D_0041C5B0;
        var_3 = D_0041C5B0;
        for (;;) {
            var_4 += 1;
            var_5 = (s32 *)((char *)var_5 + 0x28);
            var_3 = (s32 *)((char *)var_3 + 0x28);
            if (var_4 > 0) break;
            var_6 = var_3;
            if (*var_5 == 0) break;
        }
    }
    return ((var_4 ^ 1) != 0) ? var_6 : 0;
}
