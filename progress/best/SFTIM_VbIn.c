extern "C" {
typedef struct { volatile s64 f0; volatile s64 f8; volatile s64 f10; volatile s32 f18; } TMR;
extern s32 D_0041BB60[16];
extern s32 sftim_HnVbIn(s32);

void SFTMR_AddTsum(void *arg0, s64 v) {
    TMR *p = (TMR *)arg0;
    s64 mn = p->f8;
    s64 mx = p->f10;
    s64 sum = p->f0;
    int c1 = (v < mn);
    int cnt = p->f18;
    int c2 = (mx < v);
    if (c2) mx = v;
    sum += v;
    if (c1) mn = v;
    cnt++;
    p->f18 = cnt;
    p->f0 = sum;
    p->f8 = mn;
    p->f10 = mx;
}

void SFTIM_VbIn(void) {
    s32 *p = &D_0041BB60[0x54 / 4];
    s32 i = 7;
    D_0041BB60[0]++;
    do {
        s32 h = *p;
        p++;
        if (h != 0) sftim_HnVbIn(h);
        i--;
    } while (i >= 0);
}

s32 SFTIM_GetNextItime(void *arg0, s32 arg1) {
    s32 t = *(s32 *)((char *)arg0 + 0x250);
    s32 a = t + *(s32 *)((char *)arg0 + 0x254);
    s32 b = t + *(s32 *)((char *)arg0 + 0x258);
    s32 r = a;
    if (arg1 >= a) r = (arg1 < b) ? b : 0x7FFFFFFF;
    return r;
}

void SFTIM_UpdateItime(void *arg0, s32 arg1) {
    s32 cur = *(s32 *)((char *)arg0 + 0x250);
    s32 d;
    if (cur == -5) { *(s32 *)((char *)arg0 + 0x250) = arg1; return; }
    d = arg1 - cur;
    if (d != 0) {
        s32 mn = *(s32 *)((char *)arg0 + 0x258);
        s32 mx = *(s32 *)((char *)arg0 + 0x25C);
        s32 last = *(s32 *)((char *)arg0 + 0x254);
        *(s32 *)((char *)arg0 + 0x250) = arg1;
        *(s32 *)((char *)arg0 + 0x258) = (d >= mn) ? d : mn;
        *(s32 *)((char *)arg0 + 0x25C) = (mx >= d) ? d : mx;
        if ((last != 0x7FFFFFFF) && (d < last)) {
            s32 x = last - d;
            s32 q = (x < 0 ? x + 7 : x) >> 3;
            if (q != 0) { *(s32 *)((char *)arg0 + 0x254) = last - q; return; }
        }
        *(s32 *)((char *)arg0 + 0x254) = d;
    }
}
}
