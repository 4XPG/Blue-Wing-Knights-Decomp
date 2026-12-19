extern int printf(const char *, ...);
extern s32 lgDevASync(s32, s32);
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, void *);
extern s32 D_004130C4[16];
extern char D_0047BDF8[16];
extern s8 D_52E5C0[16];
extern s32 D_52E600[0x100];
s32 lgDevStopForceEffect(s32 arg0) {
    lgDevASync(0, 0);
    D_52E600[6] = arg0;
    if (sceSifCallRpc(&D_52E5C0[0], 9, 0, &D_52E600[0], 0x240, &D_52E600[0], 0x240, 0, 0) == 0) {
        D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
        return D_52E600[0];
    }
    printf(D_0047BDF8);
    return 0x80000000;
}
struct S__rix_A { void *dst; s32 a4; s32 n; s32 flag; s32 stride; void *src1; void *src2; };
void _rix_100(struct S__rix_A *arg0) {
    s32 i;
    s32 j;
    unsigned short *dst;
    unsigned short *s1;
    unsigned short *s2;
    dst = (unsigned short *)arg0->dst;
    s1 = (unsigned short *)arg0->src1;
    s2 = (unsigned short *)arg0->src2;
    do {
        for (i = arg0->n; i > 0; i--) {
            for (j = 0; j < 16; j++) {
                dst[j] = (unsigned short)(((unsigned int)s1[j] + s2[j]) >> 1);
            }
            s1 += arg0->stride / 2;
            s2 += arg0->stride / 2;
            dst += arg0->stride;
        }
        s1 = (unsigned short *)arg0->src1 + 0x40;
        s2 = (unsigned short *)arg0->src2 + 0x40;
        dst = (unsigned short *)arg0->dst + 0x40;
    } while (arg0->flag & -1);
}
struct S__ri0_A { void *dst; s32 a4; s32 n; s32 flag; s32 stride; void *src1; void *src2; };
void _ri0_100(struct S__ri0_A *arg0) {
    s32 i;
    s32 j;
    unsigned short *dst;
    unsigned short *s1;
    unsigned short *s2;
    dst = (unsigned short *)arg0->dst;
    s1 = (unsigned short *)arg0->src1;
    s2 = (unsigned short *)arg0->src2;
    do {
        for (i = arg0->n; i > 0; i--) {
            for (j = 0; j < 8; j++) {
                dst[j] = (unsigned short)(((unsigned int)s1[j] + s2[j]) >> 1);
            }
            s1 += arg0->stride / 2;
            s2 += arg0->stride / 2;
            dst += arg0->stride;
        }
        s1 = (unsigned short *)arg0->src1 + 0x20;
        s2 = (unsigned short *)arg0->src2 + 0x20;
        dst = (unsigned short *)arg0->dst + 0x40;
    } while (arg0->flag & -1);
}
void _copyAddRefImage(void *dst, void *src1, void *src2) {
    s32 i;
    s32 j;
    unsigned short *d;
    unsigned short *s1;
    unsigned short *s2;
    unsigned short *lim;
    unsigned int v;
    d = (unsigned short *)dst;
    s1 = (unsigned short *)src1;
    s2 = (unsigned short *)src2;
    lim = (unsigned short *)0x00392068;
    for (i = 0x18; i != 0; i--) {
        for (j = 0; j < 16; j++) {
            v = (unsigned int)s1[j] + s2[j];
            if (v > lim[j]) v = lim[j];
            d[j] = (unsigned short)v;
        }
        s1 += 16;
        s2 += 16;
        d += 8;
    }
}
