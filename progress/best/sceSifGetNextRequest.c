typedef struct { s32 type; s32 sign; s32 exp; u64 mant; } FP64;
extern void DIntr(void);
extern void EIntr(void);
void __unpack_d(u64 *pd, FP64 *p) {
    u64 u = *pd;
    u64 mant = u & ((u64)-1 >> 12);
    s32 exp = (s32)((u >> 52) & 0x7FF);
    s32 sign = (s32)(u >> 63);
    p->sign = sign;
    if (exp == 0) { p->type = 2; return; }
    if (exp == 0x7FF) {
        p->exp = 0x3FF;
        if (mant == 0) { p->mant = (u64)1 << 60; p->type = 4; return; }
        p->type = (mant & ((u64)1 << 51)) ? 1 : 0;
        p->mant = mant << 8;
        return;
    }
    mant = (mant << 8) | ((u64)1 << 60);
    p->mant = mant;
    p->exp = exp - 0x3FF;
    p->type = 3;
}
void *sceSifRemoveRpc(void *arg0, void *arg1) {
    void *p;
    void *q;
    DIntr();
    p = *(void **)((char *)arg1 + 8);
    if (p == arg0) {
        *(void **)((char *)arg1 + 8) = *(void **)((char *)p + 0x38);
    } else if (p != 0) {
        q = *(void **)((char *)p + 0x38);
        if (q == arg0) goto remove;
        for (;;) {
            p = q;
            if (p == 0) break;
            q = *(void **)((char *)p + 0x38);
            if (q == arg0) goto remove;
        }
    }
    EIntr();
    return p;
remove:
    *(void **)((char *)p + 0x38) = *(void **)((char *)arg0 + 0x38);
    EIntr();
    return p;
}
extern s32 D_00774D40;
void *sceSifRemoveRpcQueue(void *arg0) {
    void *p;
    void *q;
    DIntr();
    p = *(void **)((char *)&D_00774D40 + 0x28);
    if (p == arg0) {
        *(void **)((char *)&D_00774D40 + 0x28) = *(void **)((char *)p + 0x14);
    } else if (p != 0) {
        q = *(void **)((char *)p + 0x14);
        if (q == arg0) goto remove_q;
        for (;;) {
            p = q;
            if (p == 0) break;
            q = *(void **)((char *)p + 0x14);
            if (q == arg0) goto remove_q;
        }
    }
    EIntr();
    return p;
remove_q:
    *(void **)((char *)p + 0x14) = *(void **)((char *)arg0 + 0x14);
    EIntr();
    return p;
}
void *sceSifGetNextRequest(void *arg0) {
    void *p;
    DIntr();
    p = *(void **)((char *)arg0 + 0xC);
    if (p == 0) {
        *(s32 *)((char *)arg0 + 4) = 0;
    } else {
        *(s32 *)((char *)arg0 + 4) = 1;
        *(void **)((char *)arg0 + 0xC) = *(void **)((char *)p + 0x3C);
    }
    EIntr();
    return p;
}
