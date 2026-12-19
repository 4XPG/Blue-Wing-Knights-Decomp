typedef s32 (*S_Fn4)(s32, s32, s32, s32);
s32 sftrn_CallTrEntry(s32 **arg0, s32 arg1) {
    s32 **p = arg0;
    s32 i;
    s32 ret = 0;
    for (i = 0; i < 15; i++) {
        s32 *tbl = *p++;
        if (tbl == 0) break;
        ret = ((S_Fn4 *)tbl)[arg1](0, 0, 0, 0);
        if (ret != 0) break;
    }
    return ret;
}
