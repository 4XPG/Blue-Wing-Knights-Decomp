extern s32 SFBUF_GetRingBufSiz(s32);
extern s32 SFBUF_RingGetDataSiz(void *, s32);
extern s32 SFLIB_SetErr(void *, s32);

s32 sfmpv_CheckViBufSiz(void *arg0) {
    s32 ring, data;
    s32 h = *(s32 *)((char *)arg0 + 0x1B38);
    ring = SFBUF_GetRingBufSiz(h);
    data = SFBUF_RingGetDataSiz(arg0, h);
    if (ring - data < *(s32 *)((char *)arg0 + 0x28)) {
        return SFLIB_SetErr(arg0, 0xFF000F1C);
    }
    return 0;
}

u32 sfmpv_CalcDistance(void *arg0, u32 arg1) {
    u32 a = *(u32 *)((char *)arg0 + 0);
    u32 b = *(u32 *)((char *)arg0 + 4);
    u32 c = *(u32 *)((char *)arg0 + 8);
    u32 d = *(u32 *)((char *)arg0 + 0xC);
    u32 res = arg1 - a;
    if (arg1 >= a && arg1 < a + b) return res;
    res = 0;
    if (arg1 >= c && arg1 < c + d) res = arg1 - c + b;
    return res;
}

extern s32 sfmpv_GetActiveSize(s32, void *, s32 *);
extern s32 sfmpv_DecodeOneUnit(s32, s32, s32, s32 *);

s32 sfmpv_DecodeSomePic(s32 arg0) {
    s32 sp0, sp4, sp8, ret;
    for (;;) {
        ret = sfmpv_GetActiveSize(arg0, &sp0, &sp4);
        if (ret != 0) break;
        ret = sfmpv_DecodeOneUnit(arg0, sp0, sp4, &sp8);
        if (ret != 0) break;
        if (sp8 == 0) break;
    }
    return ret;
}

extern void SFBUF_SetTermFlg(void *, s32, s32);

void sfmpv_SetTermDst(void *arg0, s32 arg1) {
    SFBUF_SetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1B3C), arg1);
}
