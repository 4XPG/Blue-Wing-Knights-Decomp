extern void *sfmps_GetSupSj(void);
extern s32 SFBUF_GetWTot(void *, s32, s32, s32);
s32 sfmps_IsPrepEnd(void *arg0) {
    s32 a = *(s32 *)((char *)arg0 + 8);
    s32 b = *(s32 *)((char *)arg0 + 0x9A0 + 0x58);
    void *sup = sfmps_GetSupSj();
    if (a <= 0) a = *(s32 *)((char *)sup + 0xC);
    s32 x = a > 0 ? a : b;
    s32 y = x < b ? x : b;
    return SFBUF_GetWTot(arg0, 0, x, b) >= y;
}
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_GetStmNum(void *arg0, s32 *arg1, s32 *arg2) {
    s32 *p = *(s32 **)((char *)arg0 + 0x1AEC);
    s32 h = p[0], i, a = 0, b = 0, out[4];
    for (i = 0; i < 3; i++) {
        MPS_GetSysHd(h, out, i);
        if (out[0] >= b) b = out[0];
        if (out[1] >= a) a = out[1];
    }
    p[1] = a; p[2] = b; *arg1 = b; *arg2 = p[1];
}
extern void MPS_GetPackHd(s32, void *);
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_SetMvInf(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x90C);
    s32 *h = *(s32 **)((char *)arg0 + 0x1AEC);
    s32 a[4], b[8];
    MPS_GetPackHd(h[0], a);
    if (a[2] > 0) p[6] = a[2];
    MPS_GetSysHd(h[0], b, 1);
    if (b[0] != -1) p[7] = b[0];
    if (p[9] == -1) p[9] = h[2];
    if (p[10] == -1) p[10] = h[1];
}
extern void *sfmps_GetHd(void);
void sfmps_SetMpsHd(void *arg0) {
    void *dst = sfmps_GetHd();
    if (dst != 0) {
        s32 *h = *(s32 **)((char *)arg0 + 0x1AEC);
        s32 *m = (s32 *)((char *)arg0 + 0xCC0);
        s32 *p = (s32 *)((char *)arg0 + 0x90C);
        if (h[4] != 0x7fffffff) {
            *(s32 *)((char *)m + 0x118) = h[4] - *(s32 *)((char *)dst + 0x18);
            if (*(s32 *)dst == 0) {
                ((s32 *)dst)[1] = p[6] * 50;
                ((s32 *)dst)[2] = p[7];
                ((s32 *)dst)[3] = h[1];
                ((s32 *)dst)[4] = h[2];
                ((s32 *)dst)[5] = *(s32 *)((char *)m + 0x114);
                ((s32 *)dst)[6] = h[3];
                ((s32 *)dst)[7] = h[8];
                ((s32 *)dst)[8] = h[9];
            }
        }
    }
}
