s32 kCopy_0013F3C8(s32 *arg0, s32 *arg1, u32 arg2) {
    s32 *var_4;
    s32 *var_5;
    s32 temp_3;
    u32 temp_6;
    u32 var_7;

    var_4 = arg0;
    var_5 = arg1;
    temp_6 = arg2 >> 2;
    var_7 = 0;
    if (temp_6 != 0) {
        do {
            temp_3 = *var_5;
            var_7 += 1;
            var_5 += 1;
            *var_4 = temp_3;
            var_4 += 1;
        } while (var_7 < temp_6);
    }
    return 0;
}
