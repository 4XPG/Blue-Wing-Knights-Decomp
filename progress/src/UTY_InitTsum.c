/* identical to SFTMR_InitTsum (matched), with its names changed by decompdecomp */
typedef struct { volatile s64 f0; volatile s64 f8; volatile s64 f10; volatile s32 f18; } TMR;

extern "C" void UTY_InitTsum(void *arg0) {
    TMR *p = (TMR*)arg0;
    p->f18 = 0;
    p->f8 = (s64)((u64)-1 >> 1);
    p->f0 = 0;
    p->f10 = 0;
}

extern "C" void SFTMR_AddTsum(void *arg0, s64 v) {
    TMR *p = (TMR*)arg0;
    s64 mn = p->f8;
    s64 mx = p->f10;
    if (v < mn) mn = v;
    if (mx < v) mx = v;
    p->f18++;
    p->f0 += v;
    p->f8 = mn;
    p->f10 = mx;
}
