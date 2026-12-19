extern void *sfmps_GetSupSj(void);
extern s32 SFBUF_GetWTot(void *, s32, s32, s32);
s32 sfmps_IsPrepEnd(void *arg0) {
    s32 a, b;
    void *sup;
    sup = sfmps_GetSupSj();
    a = *(s32 *)((char *)arg0 + 8);
    b = *(s32 *)((char *)arg0 + 0x9F8);
    if (a > 0) {
        a = *(s32 *)((char *)arg0 + 0x9F8);
    } else {
        a = *(s32 *)((char *)sup + 0xC);
        if (a <= 0) a = b;
    }
    return SFBUF_GetWTot(arg0, 0, a, b) >= a;
}
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_GetStmNum(void *arg0, s32 *arg1, s32 *arg2) {
    s32 *p = *(s32 **)((char *)arg0 + 0x1AEC);
    s32 hd = p[0], i = 0, x = 0, y = 0;
    s32 out[4];
    do {
        MPS_GetSysHd(hd, out, i);
        if (out[0] >= x) x = out[0];
        if (out[1] >= y) y = out[1];
        ++i;
    } while (i < 3);
    p[1] = y;
    p[2] = x;
    *arg1 = x;
    *arg2 = p[1];
}
extern void MPS_GetPackHd(s32, void *);
void sfmps_SetMvInf(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x90C);
    s32 *h = *(s32 **)((char *)arg0 + 0x1AEC);
    s32 out0[4];
    s32 out1[4];
    MPS_GetPackHd(h[0], out0);
    if (out0[2] > 0) p[6] = out0[2];
    MPS_GetSysHd(h[0], out1, 1);
    if (out1[0] != -1) p[7] = out1[0];
    if (p[9] == -1) p[9] = h[2];
    if (p[10] == -1) p[10] = h[1];
}
extern void *sfmps_GetHd(void);
void sfmps_SetMpsHd(void *arg0) {
    void *dst = sfmps_GetHd();
    s32 *h, *m, *p;
    if (!dst) return;
    h = *(s32 **)((char *)arg0 + 0x1AEC);
    m = (s32 *)((char *)arg0 + 0xCC0);
    p = (s32 *)((char *)arg0 + 0x90C);
    if (h[4] == 0x7fffffff) return;
    *(s32 *)((char *)m + 0x118) = h[4] - *(s32 *)((char *)dst + 0x18);
    if (*(s32 *)dst) return;
    ((s32 *)dst)[1] = p[6] * 50;
    ((s32 *)dst)[2] = p[7];
    ((s32 *)dst)[3] = h[1];
    ((s32 *)dst)[4] = h[2];
    ((s32 *)dst)[5] = *(s32 *)((char *)m + 0x114);
    ((s32 *)dst)[6] = h[3];
    ((s32 *)dst)[7] = h[8];
    ((s32 *)dst)[8] = h[9];
}
