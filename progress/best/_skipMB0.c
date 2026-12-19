struct SK0 { char _p0[0x150]; s32 f150; char _p1[0x20]; s32 f174; char _p2[0x38]; s32 f1B0; char _p3[0x65C]; s32 f810; };
struct SK1 { s32 f0; s32 f4; char _p[8]; s32 f10; s32 f14; };
struct SK3 { s32 f0; s32 f4; };
extern char D_004959E0[];
extern void _Error(struct SK0 *, char *, ...);
s32 _skipMB0(struct SK0 *arg0, struct SK1 *arg1, s32 *arg2, struct SK3 *arg3, s32 *arg4) {
    s32 temp_10;
    s32 temp_2;
    s32 var_9;
    s32 mul140 = 0x140;
    var_9 = 1;
    temp_10 = arg0->f810 * mul140;
    *(s32 *)((char *)arg0 + temp_10 + 0x6CC) = 1;
    arg0->f1B0 = 1;
    if (arg0->f150 == 2) {
        arg1->f0 = 0;
        arg1->f14 = 0;
        arg1->f10 = 0;
        arg1->f4 = 0;
    }
    if (arg0->f174 == 3) {
        *arg2 = 2;
    } else {
        *arg2 = 1;
        temp_2 = arg0->f174 == 2;
        arg3->f0 = temp_2;
        arg3->f4 = temp_2;
    }
    if (arg0->f150 == 1) {
        _Error(arg0, D_004959E0);
        var_9 = 0;
    }
    *arg4 &= ~1;
    return var_9;
}
