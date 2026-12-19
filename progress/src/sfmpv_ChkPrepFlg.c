extern s32 SFMPVF_GetNumFrm(void *);
s32 sfmpv_IsPrepFrmEnough(void *arg0) {
    s32 a = *(s32 *)((char *)arg0 + 0x9FC);
    s32 b = *(s32 *)((char *)arg0 + 0x2C);
    s32 m = (a == -1) ? b : a;
    if (b < m) m = b;
    u32 c = SFMPVF_GetNumFrm(arg0) < m;
    return c < 1;
}

extern s32 SFBUF_GetPrepFlg(void *, s32);
extern void SFBUF_SetPrepFlg(void *, s32, s32);
extern s32 sfmpv_IsPrepEnd(void *);
extern void sfmpv_FixedStartTtu(void *);
void sfmpv_ChkPrepFlg(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x1B28);
    s32 a = p[5], b = p[4];
    if (SFBUF_GetPrepFlg(arg0, a) != 1 && SFBUF_GetPrepFlg(arg0, b) == 1 && sfmpv_IsPrepEnd(arg0) != 0) {
        SFBUF_SetPrepFlg(arg0, a, 1);
        sfmpv_FixedStartTtu(arg0);
        return;
    }
}
