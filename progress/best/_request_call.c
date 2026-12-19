typedef struct {
    s32 type;
    s32 sign;
    s32 exp;
    u64 mant;
} FP64;

extern void iWakeupThread(s32);
extern void DIntr(void);
extern void EIntr(void);
extern u32 D_774D40[];

s32 sceSifCheckStatRpc(u32 *cd)
{
    u32 *srv = (u32 *)cd[0];
    if (srv == 0) return 0;
    if (cd[1] != srv[6]) return 0;
    if (srv[4] & 1) return 1;
    return 0;
}

void _request_call(u8 *arg0)
{
    u8 *s = *(u8 **)(arg0 + 0x34);
    u8 *b = *(u8 **)(s + 0x40);
    u8 *t;

    if (*(u8 **)(b + 0xC) == 0) {
        *(u8 **)(b + 0xC) = s;
    } else {
        t = *(u8 **)(b + 0x10);
        *(u8 **)(t + 0x3C) = s;
    }
    *(u8 **)(b + 0x10) = s;
    *(s32 *)(s + 0x20) = *(s32 *)(arg0 + 0x14);
    *(s32 *)(s + 0x1C) = *(s32 *)(arg0 + 0x1C);
    *(s32 *)(s + 0x24) = *(s32 *)(arg0 + 0x20);
    *(s32 *)(s + 0xC) = *(s32 *)(arg0 + 0x24);
    *(s32 *)(s + 0x28) = *(s32 *)(arg0 + 0x28);
    *(s32 *)(s + 0x2C) = *(s32 *)(arg0 + 0x2C);
    *(s32 *)(s + 0x30) = *(s32 *)(arg0 + 0x30);
    *(s32 *)(s + 0x34) = *(s32 *)(arg0 + 0x10);
    if (*(s32 *)(b + 0x0) >= 0 && *(s32 *)(b + 0x4) == 0) {
        iWakeupThread(*(s32 *)(b + 0x0));
    }
}

void sceSifSetRpcQueue(u8 *q, s32 id)
{
    u8 *root = (u8 *)D_774D40;
    u8 *p;

    DIntr();
    *(s32 *)(q + 0x0) = id;
    *(s32 *)(q + 0x4) = 0;
    *(s32 *)(q + 0x8) = 0;
    *(s32 *)(q + 0xC) = 0;
    *(s32 *)(q + 0x10) = 0;
    *(s32 *)(q + 0x14) = 0;
    if (*(u8 **)(root + 0x28) == 0) {
        *(u8 **)(root + 0x28) = q;
    } else {
        p = *(u8 **)(root + 0x28);
        while (*(u8 **)(p + 0x14) != 0) {
            p = *(u8 **)(p + 0x14);
        }
        *(u8 **)(p + 0x14) = q;
    }
    EIntr();
}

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
    mant <<= 8;
    mant |= (u64)0x8000 << 45;
    p->mant = mant;
    p->exp = exp - 0x3FF;
    p->type = 3;
}
