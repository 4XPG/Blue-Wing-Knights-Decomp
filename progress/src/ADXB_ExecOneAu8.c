/* identical to ADXB_ExecOneAiff8 (matched), with its names changed by decompdecomp */
#undef ADXPD_GetStat
s32 ADXPD_GetStat(s32);
typedef struct Sub48_335 {
    u8 *src;
    s32 cnt;
    u8 pad08[0xC];
    s16 *dest;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
} Sub48_335;
typedef struct Arg_335 {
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
} Arg_335;

void ADXB_ExecOneAu8(Arg_335 *arg0) {
    Sub48_335 *sub = (Sub48_335 *)((char *)arg0 + 0x48);
    u8 *src = sub->src;
    s32 i;
    s32 n;
    s32 off;
    s32 off2;
    u8 *p;
    s16 *d;
    u8 v;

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
                        *(s16 *)(off + i * 2) = p[0] << 8;
                        v = p[1];
                        p += 2;
                        *(s16 *)(off2 + i * 2) = v << 8;
                        i++;
                    } while (i < n);
                }
            } else {
                i = 0;
                if (n > 0) {
                    d = (s16 *)off;
                    do {
                        *d = ((u8 *)src)[i] << 8;
                        i++;
                        d += 1;
                    } while (i < n);
                }
            }
            arg0->state = 2;
            arg0->f90 = n;
            arg0->f94 = n * (s8)(u8)arg0->ch;
        }
    }
    if (arg0->state == 2) {
        arg0->cb80(arg0->f84, arg0->f94, arg0->f90);
        arg0->state = 3;
    }
}
