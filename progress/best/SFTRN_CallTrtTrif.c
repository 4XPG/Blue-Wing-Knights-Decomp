typedef s32 (*S_Fn4)(s32, s32, s32, s32);
extern int SFLIB_CheckHn(void);
extern int SFLIB_SetErr(int, int);
s32 SFD_OutDispSync(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000125);
    p = (s32 *)((char *)arg0 + 0xCC0);
    p[0x26C/4] = p[0x26C/4] + 1;
    p[0x274/4] = arg2;
    p[0x270/4] = arg1;
    *(s32 *)((char *)arg0 + 0x44) = 1;
    return 0;
}

void sftrn_ConnTrnBuf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    int v = arg0 + arg1 * 0x44 + arg2 * 4;
    *(s32 *)((char *)v + 0x1AB4) = arg3;
    *(s32 *)((char *)(arg0 + arg3 * 0x74) + 0x118C) = arg1;
}

s32 SFTRN_CallTrSetup(s32 arg0, s32 arg1) {
    s32 *tbl;
    s32 i, ret = 0;
    s32 **p = (s32 **)((char *)arg0 + 0x1AA0);
    for (i = 0; i < 9; i++) {
        tbl = p[3];
        p++;
        if (tbl == 0) continue;
        ret = ((S_Fn4 *)tbl)[arg1](arg0, 0, 0, 0);
        if (ret != 0) break;
    }
    return ret;
}

s32 SFTRN_CallTrtTrif(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *tbl = *(s32 **)((char *)(arg0 + arg1 * 0x44) + 0x1AAC);
    s32 ret = 0;
    if (tbl != 0) ret = ((S_Fn4 *)tbl)[arg2](arg3, arg4, 0, (s32)tbl);
    return ret;
}
