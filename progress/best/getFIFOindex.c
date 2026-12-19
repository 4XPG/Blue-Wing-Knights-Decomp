struct Fifo { s32 base; s32 off4; s32 off8; };
s32 getFIFOindex(struct Fifo *p, s32 arg1) {
    s32 ret = 0;
    if (arg1 != (((p->off8 << 4) + p->off4 + 0x10) & 0x0FFFFFFF)) {
        s32 t = arg1 - p->base;
        if (t < 0) t += 0x7FF;
        ret = t >> 11;
    }
    return ret;
}
