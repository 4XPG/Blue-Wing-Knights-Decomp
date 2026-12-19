/* ---- sceSifCheckStatRpc ---- */
s32 sceSifCheckStatRpc(void *arg0)
{
    u32 *p = *(u32 **)arg0;

    if (p == NULL) {
        return 0;
    }
    if (*(u32 *)((char *)arg0 + 4) != p[6]) {
        return 0;
    }
    return p[4] & 1;
}

/* ---- _request_call ---- */
extern void iWakeupThread(s32);

void _request_call(void *arg0)
{
    void *s = *(void **)((char *)arg0 + 0x34);
    void *b = *(void **)((char *)s + 0x40);
    void *t = *(void **)((char *)b + 0x10);

    if (*(void **)((char *)b + 0xC) == NULL) {
        *(void **)((char *)b + 0xC) = s;
    } else {
        *(void **)((char *)t + 0x3C) = s;
    }
    *(void **)((char *)b + 0x10) = s;
    *(s32 *)((char *)s + 0x20) = *(s32 *)((char *)arg0 + 0x14);
    *(s32 *)((char *)s + 0x1C) = *(s32 *)((char *)arg0 + 0x1C);
    *(s32 *)((char *)s + 0x24) = *(s32 *)((char *)arg0 + 0x20);
    *(s32 *)((char *)s + 0xC) = *(s32 *)((char *)arg0 + 0x24);
    *(s32 *)((char *)s + 0x28) = *(s32 *)((char *)arg0 + 0x28);
    *(s32 *)((char *)s + 0x2C) = *(s32 *)((char *)arg0 + 0x2C);
    *(s32 *)((char *)s + 0x30) = *(s32 *)((char *)arg0 + 0x30);
    *(s32 *)((char *)s + 0x34) = *(s32 *)((char *)arg0 + 0x10);
    if (*(s32 *)((char *)b + 0) >= 0 && *(s32 *)((char *)b + 4) == 0) {
        iWakeupThread(*(s32 *)((char *)b + 0));
    }
}

/* ---- sceSifSetRpcQueue ---- */
extern void DIntr(void);
extern void EIntr(void);
extern u32 D_774D40[];

void sceSifSetRpcQueue(void *arg0, s32 arg1)
{
    u8 *q = (u8 *)arg0;
    u8 *p;

    DIntr();
    *(s32 *)(q + 0x0) = arg1;
    *(s32 *)(q + 0x4) = 0;
    *(s32 *)(q + 0x8) = 0;
    *(s32 *)(q + 0xC) = 0;
    *(s32 *)(q + 0x10) = 0;
    *(s32 *)(q + 0x14) = 0;
    p = (u8 *)D_774D40 + 0x28;
    if (*(void **)p == NULL) {
        *(void **)p = q;
    } else {
        p = *(u8 **)p;
        while (*(void **)(p + 0x14) != NULL) {
            p = *(u8 **)(p + 0x14);
        }
        *(void **)(p + 0x14) = q;
    }
    EIntr();
}

/* ---- __unpack_d ---- */
typedef struct {
    s32 type;
    s32 sign;
    s32 exp;
    u64 mant;
} FP64;

void __unpack_d(u64 *pd, FP64 *p)
{
    u64 u = *pd;
    u64 mant = u & (((u64)-1) >> 12);
    s32 exp = (s32)((u >> 52) & 0x7FF);
    s32 sign = (s32)(u >> 63);

    p->sign = sign;
    if (exp == 0) {
        p->type = 2;
        return;
    }
    mant <<= 8;
    if (exp == 0x7FF) {
        p->exp = 0x3FF;
        if (mant == 0) {
            p->mant = (u64)0x8000 << 45;
            p->type = 4;
            return;
        }
        if (mant & ((u64)0x8000 << 36)) {
            p->type = 1;
        } else {
            p->type = 0;
        }
        p->mant = mant;
        return;
    }
    mant |= (u64)0x8000 << 45;
    p->mant = mant;
    p->exp = exp - 0x3FF;
    p->type = 3;
}
