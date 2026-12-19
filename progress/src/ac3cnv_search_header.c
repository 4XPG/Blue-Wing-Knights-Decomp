
s32 ac3cnv_search_header(u8 *arg0, s32 arg1) {
    s32 var_7;
    u8 *temp_6;
    if (arg1 < 3) return 0;
    var_7 = 0;
    if (arg1 > 0) {
        if ((arg0[0] != 0xB) || (arg0[1] != 0x77)) {
loop_4:
            var_7 += 2;
            temp_6 = arg0 + var_7;
            if (var_7 < arg1) {
                if ((temp_6[0] != 0xB) || (temp_6[1] != 0x77)) goto loop_4;
            }
        }
    }
    return var_7;
}
