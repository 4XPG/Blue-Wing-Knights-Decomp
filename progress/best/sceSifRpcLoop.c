typedef struct { s32 type; s32 sign; s32 exp; u64 mant; } FP64;
void __unpack_d(u64 *pd, FP64 *p) {
    u64 u = *pd;
    u64 mant = u & ((u64)-1 >> 12);
    s32 exp = (s32)((u >> 52) & 0x7ff);
    s32 sign = (s32)(u >> 63);
    p->sign = sign;
    if (exp == 0) { p->type = 2; return; }
    if (exp == 0x7ff) {
        p->exp = 0x3ff;
        if (mant == 0) { p->mant = (u64)0x8000 << 45; p->type = 4; return; }
        if (mant & ((u64)0x8000 << 36)) p->type = 1; else p->type = 0;
        p->mant = mant;
        return;
    }
    mant <<= 8;
    mant |= (u64)0x8000 << 45;
    p->mant = mant;
    p->exp = exp - 0x3ff;
    p->type = 3;
}
extern s32 sceSifGetNextRequest(s32);
extern s32 sceSifExecRequest(s32);
extern s32 SleepThread(void);
void sceSifRpcLoop(s32 arg0) {
    s32 req;
    goto get;
exec:
    sceSifExecRequest(req);
get:
    req = sceSifGetNextRequest(arg0);
    if (req) goto exec;
    SleepThread();
    goto get;
}
extern s32 D_00415B48[3];
extern s32 D_00415B4C[3];
extern s32 CreateSema(void *);
void _sceFsIobSemaMK(void) {
    s32 param[8];
    if (D_00415B48[0] == -1) {
        param[5] = 0;
        param[1] = 1;
        D_00415B48[0] = CreateSema(param);
        D_00415B4C[0] = CreateSema(param);
    }
}
extern s32 WaitSema(s32);
extern s32 SignalSema(s32, s32);
extern void _sceFsIobSemaMK(void);
extern s32 D_00415B48[3];
extern u32 D_007762C0[];
void *new_iob(void) {
    u32 *p = D_007762C0;
    u32 *end = (u32 *)((char *)D_007762C0 + 0x200);
    _sceFsIobSemaMK();
    WaitSema(D_00415B48[0]);
    while ((u32)p < (u32)end) {
        if (p[1] == 0) {
            p[1] = 0x10000000;
            SignalSema(D_00415B48[0], 0x10000000);
            return p;
        }
        p = (u32 *)((char *)p + 0x10);
    }
    SignalSema(D_00415B48[0], 0x10000000);
    return 0;
}
