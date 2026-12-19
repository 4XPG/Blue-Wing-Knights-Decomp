typedef struct { s32 type; s32 sign; s32 exp; u64 mant; } FP64;
void __unpack_d(u64 *pd, FP64 *p)
{
    u64 u = *pd;
    u64 mant = u & ((u64)-1 >> 12);
    s32 exp = (s32)((u >> 52) & 0x7FF);
    s32 sign = (s32)(u >> 63);
    p->sign = sign;
    if (exp == 0) {
        p->type = 2;
        return;
    }
    mant <<= 8;
    if (exp != 0x7FF) {
        mant |= (u64)0x8000 << 45;
        p->mant = mant;
        p->exp = exp - 0x3FF;
        p->type = 3;
        return;
    }
    p->exp = 0x3FF;
    if (mant == 0) {
        p->mant = (u64)0x8000 << 45;
        p->type = 4;
    } else {
        p->type = (mant & ((u64)0x8000 << 36)) ? 1 : 0;
        p->mant = mant;
    }
}
extern s32 D_00415B48;
extern u8 D_7762C0[];
extern s32 _sceFsIobSemaMK(void);
extern s32 WaitSema(s32);
extern s32 SignalSema(s32);
void *get_iob(u32 arg0)
{
    _sceFsIobSemaMK();
    WaitSema(D_00415B48);
    if (arg0 >= 0x20) {
        SignalSema(D_00415B48);
        return 0;
    }
    SignalSema(D_00415B48);
    return D_7762C0 + arg0 * 16;
}
extern s32 D_00415B44;
extern s32 CreateSema(void *, s32, s32, s32);
void _sceFsSemInit(void)
{
    if (D_00415B44 == -1) {
        s32 args[6];
        args[1] = 1;
        args[2] = 1;
        args[5] = 0;
        D_00415B44 = CreateSema(args, 1, 1, 0);
    }
}
extern void _sceCallCode(s32, s32);
void sceRmdir(s32 arg0)
{
    _sceCallCode(arg0, 8);
}
