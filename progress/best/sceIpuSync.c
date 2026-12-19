typedef struct { s32 type; s32 sign; s32 exp; u64 mant; } FP64;
extern void __unpack_d(u64 *, FP64 *);
void __unpack_d(u64 *pd, FP64 *p) {
    u64 u = *pd;
    u64 mask = (u64)-1 >> 12;
    u64 mant = u & mask;
    s32 sign = (s32)(u >> 63);
    s32 exp = (s32)((u >> 52) & 0x7FF);
    p->sign = sign;
    if (exp != 0) {
        mant <<= 8;
        if (exp != 0x7FF) {
            mant |= (u64)0x8000 << 45;
            p->mant = mant;
            p->exp = exp - 0x3FF;
            p->type = 3;
            return;
        }
        p->exp = 0x3FF;
        if (mant == 0) { p->mant = (u64)1 << 60; p->type = 4; }
        else { p->type = (mant & ((u64)0x8000 << 36)) ? 1 : 0; p->mant = mant; }
        return;
    }
    p->mant = mant;
    p->exp = exp;
    p->type = 2;
}

extern s32 DIntr(void);
extern void EIntr(void);
void setD3_CHCR(s32 arg0) {
    s32 t = DIntr();
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 | 0x10000;
    *(volatile s32*)0x1000B000 = arg0;
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 & 0xFFFEFFFF;
    if (t) EIntr();
}
void setD4_CHCR(s32 arg0) {
    s32 t = DIntr();
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 | 0x10000;
    *(volatile s32*)0x1000B400 = arg0;
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 & 0xFFFEFFFF;
    if (t) EIntr();
}
u64 sceIpuSync(s32 arg0) {
    u64 v = 0;
    switch (arg0) {
    case 0:
        while (*(volatile s32*)0x10002010 < 0) { }
        v = 0;
        break;
    case 1:
        v = *(volatile u32*)0x10002010 >> 31;
        break;
    default:
        break;
    }
    return v;
}
