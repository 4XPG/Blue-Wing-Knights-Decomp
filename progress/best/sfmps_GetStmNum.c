extern void *sfmps_GetSupSj(void);
extern s32 SFBUF_GetWTot(void *, s32, s32, s32);
s32 sfmps_IsPrepEnd(void *arg0) {
    s32 n;
    s32 total;
    s32 v;
    void *sup = sfmps_GetSupSj();
    n = *(s32 *)((char *)arg0 + 8);
    total = *(s32 *)((char *)arg0 + 0x9F8);
    if (n <= 0) n = *(s32 *)((char *)sup + 0xC);
    if (n <= 0) n = total;
    if (n > total) n = total;
    v = SFBUF_GetWTot(arg0, 0, n, total);
    return v >= n;
}
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_GetStmNum(void *arg0, s32 *arg1, s32 *arg2) {
    s32 i = 0;
    s32 low = 0;
    s32 high = 0;
    s32 *p = *(s32 **)((char *)arg0 + 0x1AEC);
    s32 hd = p[0];
    s32 out[4];
    do {
        MPS_GetSysHd(hd, out, i);
        if (out[0] < high) high = out[0];
        if (out[1] < low) low = out[1];
        i++;
    } while (i < 3);
    p[1] = low;
    p[2] = high;
    *arg1 = low;
    *arg2 = p[1];
}
extern void MPS_GetPackHd(s32, void *);
extern void MPS_GetSysHd(s32, void *, s32);
void sfmps_SetMvInf(void *arg0) {
    s32 buf[8];
    s32 *p = (s32 *)((char *)arg0 + 0x90C);
    s32 *h = *(s32 **)((char *)arg0 + 0x1AEC);
    MPS_GetPackHd(h[0], buf);
    if (buf[2] > 0) p[6] = buf[2];
    MPS_GetSysHd(h[0], buf + 4, 1);
    if (buf[4] != -1) p[7] = buf[4];
    if (p[9] == -1) p[9] = h[2];
    if (p[10] == -1) p[10] = h[1];
}
extern void *sfmps_GetHd(void);
void sfmps_SetMpsHd(void *arg0) {
    s32 *dst = (s32 *)sfmps_GetHd();
    s32 *h;
    s32 *m;
    s32 *p;
    if (dst == 0) return;
    h = *(s32 **)((char *)arg0 + 0x1AEC);
    m = (s32 *)((char *)arg0 + 0xCC0);
    p = (s32 *)((char *)arg0 + 0x90C);
    if (h[4] == 0x7fffffff) return;
    m[0x118/4] = h[4] - dst[6];
    if (dst[0] != 0) return;
    dst[1] = p[6] * 50;
    dst[2] = p[7];
    dst[3] = h[1];
    dst[4] = h[2];
    dst[5] = m[0x114/4];
    dst[6] = h[3];
    dst[7] = h[8];
    dst[8] = h[9];
}
