typedef struct { volatile s64 f0; volatile s64 f8; volatile s64 f10; volatile s32 f18; } TMR;
extern "C" void SFTMR_AddTsum(void *arg0, s64 v) {
    TMR *p = (TMR*)arg0;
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
