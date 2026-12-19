typedef struct { s32 type; s32 sign; s32 exp; u64 mant; } FP64;
void __unpack_d(u64 *pd, FP64 *p) {
    u64 u = *pd;
    u64 mant = u & ((u64)-1 >> 12);
    s32 exp = (s32)((u >> 52) & 0x7ff);
    s32 sign = (s32)(u >> 63);
    p->sign = sign;
    if (exp == 0) {
        p->type = 2;
        return;
    }
    if (exp == 0x7ff) {
        p->exp = 0x3ff;
        if (mant == 0) {
            p->mant = (u64)0x8000 << 45;
            p->type = 4;
            return;
        }
        if (mant & ((u64)0x8000 << 36)) p->type = 1;
        else p->type = 0;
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
extern s32 SleepThread(s32);
void sceSifRpcLoop(s32 arg0) {
    for (;;) {
        s32 req = sceSifGetNextRequest(arg0);
        if (req != 0) sceSifExecRequest(req);
        else SleepThread(req);
    }
}
extern s32 D_00415B48;
extern s32 D_00415B4C;
extern s32 CreateSema(void *);
void _sceFsIobSemaMK(void) {
    s32 param[6];
    if (D_00415B48 != -1) return;
    param[1] = 1;
    param[5] = 0;
    D_00415B48 = CreateSema(param);
    D_00415B4C = CreateSema(param);
}
extern s32 WaitSema(s32);
extern s32 SignalSema(s32, s32);
extern unsigned char D_007762C0[];
extern void _sceFsIobSemaMK(void);
void *new_iob(void) {
    unsigned char *p = D_007762C0;
    unsigned char *end = p + 0x200;
    _sceFsIobSemaMK();
    WaitSema(D_00415B48);
    while (p < end) {
        if (*(s32 *)(p + 4) == 0) {
            *(s32 *)(p + 4) = 0x10000000;
            SignalSema(D_00415B48, 0x10000000);
            return p;
        }
        p += 0x10;
    }
    SignalSema(D_00415B48, 0x10000000);
    return 0;
}
