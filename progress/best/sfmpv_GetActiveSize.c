extern u32 MPV_CheckDelim(s32);
extern void SFBUF_RingGetDlm(void *, s32, s32 *, s32 *);
extern s32 SFBUF_RingGetRead(s32, void *);
extern void SFBUF_RingSetDlm(void *, s32, s32, s32);
extern s32 sfmpv_BsearchDelim(void *, s32, u32 *);
extern s32 sfmpv_CalcDistance(void *, s32);
extern s32 sfmpv_CheckViBufSiz(void *);
extern s32 sfmpv_NeedSafeDlmRefresh(void *, s32, s32);
extern s32 sfmpv_SearchDelim(void *, s32, s32 *);

struct SFL { s32 x0,x4,x8,xC; s32 pad[4]; s32 x20,x24,x28; u32 x2C; };

s32 sfmpv_GetActiveSize(void *arg0, s32 *arg1, s32 *arg2) {
    struct SFL s;
    s32 r, d, ret, ring, t;
    u32 chk;
    *arg1 = 0;
    ring = *(s32 *)((char *)arg0 + 0x1B38);
    *arg2 = 0;
    r = SFBUF_RingGetRead(ring, &s);
    if (r != 0) return r;
    if (s.x4 == 0) return 0;
    d = sfmpv_SearchDelim(&s, 0xCE, &s.x20);
    if (d == s.x0) {
        if (d != 0) { ret = sfmpv_CalcDistance(&s, s.x24); *arg1 = ret; return 0; }
        t = s.x4 + s.xC - 3;
        *arg1 = (t < 0) ? 0 : t;
        return 0;
    }
    *arg1 = 4;
    *arg2 = s.x20;
    if (s.x20 & 0x80) return 0;
    SFBUF_RingGetDlm(arg0, ring, &s.x24, &s.x28);
    if (sfmpv_NeedSafeDlmRefresh(&s, s.x20, s.x24) != 0) {
        s.x24 = 0;
        t = (s.xC == 0) ? s.x0 + s.x4 : s.x8 + s.xC;
        if (s.x28 != t) {
            s.x28 = t;
            s.x24 = sfmpv_BsearchDelim(&s, 0xCC, &s.x2C);
            SFBUF_RingSetDlm(arg0, ring, s.x24, s.x28);
        }
    }
    if (s.x24 == 0) return sfmpv_CheckViBufSiz(arg0);
    chk = MPV_CheckDelim(s.x24);
    s.x2C = chk;
    if (chk == 8) {
        if (!(s.x20 & 0x40)) { ret = sfmpv_CalcDistance(&s, s.x24); *arg1 = ret; return 0; }
        d = sfmpv_SearchDelim(&s, 8, &s.x20);
    } else if (chk < 9) {
        if (chk != 4) { ret = sfmpv_CalcDistance(&s, s.x24); *arg1 = ret; return 0; }
        if (!(s.x20 & 0x48)) { ret = sfmpv_CalcDistance(&s, s.x24); *arg1 = ret; return 0; }
        d = sfmpv_SearchDelim(&s, 4, &s.x20);
    } else { ret = sfmpv_CalcDistance(&s, s.x24); *arg1 = ret; return 0; }
    if (d == 0) return sfmpv_CheckViBufSiz(arg0);
    if (d != s.x24) { ret = sfmpv_CalcDistance(&s, d); *arg1 = ret; return 0; }
    return sfmpv_CheckViBufSiz(arg0);
}
