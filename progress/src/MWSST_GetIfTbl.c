extern s32 D_0041B978[];
s32 MWSST_GetIfTbl(void) { return D_0041B978[0]; }

extern s32 CreateSema(void *, s32, s32, s32);
extern void viBufReset(void *);
struct Sem { s32 f0, f1, f2; };
struct ViBuf { s32 f0, f4, f8, f14, f18, f40, f48lo, f48hi, f50, f54; };
s32 viBufCreate(struct ViBuf *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Sem s;
    s32 t6 = (a2 & 0x0FFFFFFF) | 0x20000000;
    s32 t10 = a3 << 11;
    p->f54 = a5;
    p->f18 = t10;
    p->f8 = a3;
    p->f0 = a1;
    p->f50 = a4;
    p->f4 = t6;
    s.f1 = 1;
    s.f2 = 1;
    p->f40 = CreateSema(&s, a1, t6, t10);
    viBufReset(p);
    *(s64 *)((char *)p + 0x48) = 0;
    return 1;
}

extern s32 WaitSema(s32);
extern s32 SignalSema(s32);
void viBufEndPut(void *p, s32 a1) {
    WaitSema(*(s32 *)((char *)p + 0x40));
    *(s32 *)((char *)p + 0x14) += a1;
    *(s64 *)((char *)p + 0x48) += a1;
    SignalSema(*(s32 *)((char *)p + 0x40));
}

s32 viBufUnput(void *p, s32 a1) {
    s32 t;
    WaitSema(*(s32 *)((char *)p + 0x40));
    t = *(s32 *)((char *)p + 0x14) - a1;
    *(s32 *)((char *)p + 0x14) = t;
    *(s64 *)((char *)p + 0x48) -= a1;
    if (t < 0) while (1) ;
    SignalSema(*(s32 *)((char *)p + 0x40));
    return a1;
}
