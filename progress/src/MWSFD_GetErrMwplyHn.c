extern s32 D_0041B968[];
s32 MWSFD_GetErrMwplyHn(void) { return D_0041B968[0]; }

struct Fifo { s32 base; s32 off4; s32 off8; };
s32 getFIFOindex(struct Fifo *p, s32 arg1) {
    s32 t, ret = 0;
    if (arg1 != (((p->off8 << 4) + p->off4 + 0x10) & 0x0FFFFFFF)) {
        t = arg1 - p->base;
        ret = (t < 0 ? t + 0x7FF : t) >> 11;
    }
    return ret;
}

extern void DIntr(void);
extern void EIntr(void);
void setD3_CHCR_00174290(s32 arg0) {
    DIntr();
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 | 0x10000;
    *(s32 *)0x1000B000 = arg0;
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr();
}
void setD4_CHCR_001742F8(s32 arg0) {
    DIntr();
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 | 0x10000;
    *(s32 *)0x1000B400 = arg0;
    *(s32 *)0x1000F590 = *(s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr();
}
