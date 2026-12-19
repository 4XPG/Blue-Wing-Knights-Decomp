typedef s32 (*S_Fn4)(s32, s32, s32, s32);
s32 SFTRN_CallTrSetup(s32 arg0, s32 arg1) {
    char *p = (char *)arg0 + 0x1AA0;
    s32 *tbl;
    s32 i, ret = 0;
    for (i = 0; i < 9; i++) {
        tbl = *(s32 **)(p + 0xC);
        p += 0x44;
        if (tbl == 0) continue;
        ret = ((S_Fn4 *)tbl)[arg1](arg0, 0, 0, 0);
        if (ret != 0) break;
    }
    return ret;
}
