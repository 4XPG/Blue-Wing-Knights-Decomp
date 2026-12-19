struct PfltSig {
    char pad0[4];
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    char padC[0x14 - 0xC];
    s32 f14;
    char pad18[0x78 - 0x18];
    s32 f78;
};

void pflt_put_sig(struct PfltSig *arg0, s32 arg1, s16 arg2) {
    s16 *var_2;
    s16 *sample;
    s16 var_5;
    s16 var_2_2;
    s32 var_3;
    s32 temp_6;
    u16 temp_2;

    if (arg1 == 0) {
        var_3 = arg0->f14;
        if (arg1 < var_3) {
            var_2 = (s16 *)((char *)arg0 + 0x18);
            do {
                var_3 -= 1;
                *var_2 = 0;
                var_2 += 1;
            } while (var_3 != 0);
        }
        arg0->f78 = 0;
    }
    if (arg0 != NULL) {
        sample = (s16 *)((char *)arg0 + 0x18) + arg1;
        temp_6 = (arg2 - ((arg0->f4 * arg0->f8) >> 12)) - ((arg0->f6 * arg0->fA) >> 12);
        if (temp_6 > 0x7FFF) {
            var_5 = 0x7FFF;
        } else {
            var_5 = (temp_6 >= -0x8000) ? temp_6 : -0x8000;
        }
        var_2_2 = var_5;
        var_2_2 = (var_2_2 < 0) ? -var_2_2 : var_2_2;
        *sample = var_5;
        if (arg0->f78 < var_2_2) {
            arg0->f78 = var_2_2;
        }
        temp_2 = (u16)arg0->f8;
        arg0->f8 = arg2;
        arg0->fA = (s16)temp_2;
    }
}
