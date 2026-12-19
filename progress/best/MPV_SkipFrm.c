typedef signed int s32;
extern s32 MPV_DecodeFrmSj(s32, void **, s32);
extern void **SJMEM_Create(s32, s32);
s32 MPV_DecodeFrm(s32 arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    void **p = SJMEM_Create(arg1[0], arg1[1]);
    s32 var = -1;
    if (p != 0) {
        s32 (*fn1)(void **, s32) = *(s32 (**)(void **, s32))((char *)*p + 0x24);
        s32 (*fn2)(void **) = *(s32 (**)(void **))((char *)*p + 0xC);
        s32 r = MPV_DecodeFrmSj(arg0, p, arg3);
        s32 v = fn1(p, 1);
        *arg2 = arg1[1] - v;
        fn2(p);
        var = r;
    }
    return var;
}

typedef signed int s32;
extern s32 MPVERR_SetCode(s32, s32);
extern s32 MPVLIB_CheckHn(void);
extern s32 MPV_SearchDelim(s32, s32, s32);
void MPV_SkipFrm(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 code = 0xFF030305;
    s32 a, b, r;
    if (MPVLIB_CheckHn() != 0) {
        MPVERR_SetCode(0, 0xFF03020A);
        return;
    }
    b = arg1[1];
    a = arg1[0];
    r = MPV_SearchDelim(a, b, 0xCC);
    if (r != 0) {
        *arg2 = r - a;
        code = 0;
    } else {
        *arg2 = b;
    }
    MPVERR_SetCode(arg0, code);
    return;
}
