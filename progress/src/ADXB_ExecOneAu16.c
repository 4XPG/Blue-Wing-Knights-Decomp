/* identical to ADXB_ExecOneAiff16 (matched), with its names changed by decompdecomp */
#undef ADXPD_GetStat
s32 ADXPD_GetStat(s32);
typedef struct Pair16_336 { u16 lo; u16 hi; } Pair16_336;
typedef struct Sub48_336 {
    Pair16_336 *src;
    s32 cnt;
    u8 pad08[0xC];
    s16 *dest;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
} Sub48_336;
typedef struct Arg_336 {
    u8 pad00[4];
    s32 state;
    s32 id8;
    u8 pad0C[2];
    s8 ch;
    u8 pad0F[0x39];
    u8 subarea[0x20];
    s32 f68;
    s32 f6C;
    u8 f70[8];
    s32 (*cb78)(s32, s32 *, s32 *, u8 *);
    s32 f7C;
    void (*cb80)(s32, s32, s32);
    s32 f84;
    u8 pad88[8];
    s32 f90;
    s32 f94;
} Arg_336;

void ADXB_ExecOneAu16(Arg_336 *arg0) {
    Sub48_336 *sub = (Sub48_336 *)((char *)arg0 + 0x48);
    Pair16_336 *src = sub->src;
    s32 i;
    s32 n;
    s32 off;
    s32 off2;
    Pair16_336 *p;
    u16 v;

    if (arg0->state == 1) {
        if (ADXPD_GetStat(arg0->id8) == 0) {
            arg0->cb78(arg0->f7C, &arg0->f68, &arg0->f6C, arg0->f70);
            n = sub->f60 - sub->f68;
            n = (sub->f6C < n) ? sub->f6C : n;
            n = (sub->cnt < n) ? sub->cnt : n;
            off = (s32)sub->dest + sub->f68 * 2;
            if (arg0->ch == 2) {
                off2 = (s32)sub->dest + (sub->f64 + sub->f68) * 2;
                i = 0;
                if (n > 0) {
                    p = src;
                    do {
                        v = p->lo;
                        v = (v << 8) | (v >> 8);
                        *(s16 *)(off + i * 2) = v;
                        v = p->hi;
                        p++;
                        v = (v << 8) | (v >> 8);
                        *(s16 *)(off2 + i * 2) = v;
                        i++;
                    } while (i < n);
                }
            } else {
                i = 0;
                if (n > 0) {
                    do {
                        v = ((u16 *)src)[i];
                        v = (v << 8) | (v >> 8);
                        *(s16 *)(off + i * 2) = v;
                        i++;
                    } while (i < n);
                }
            }
            arg0->state = 2;
            arg0->f90 = n;
            arg0->f94 = n * (s8)(u8)arg0->ch * 2;
        }
    }
    if (arg0->state == 2) {
        arg0->cb80(arg0->f84, arg0->f94, arg0->f90);
        arg0->state = 3;
    }
}
