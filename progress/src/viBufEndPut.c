extern s32 CreateSema(void *, s32, s32, s32);
extern void viBufReset(void *);
struct Sem { s32 f[8]; };
s32 viBufCreate(void *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Sem s;
    s32 t6 = (a2 & 0x0FFFFFFF) | 0x20000000;
    s32 t10 = a3 << 11;
    *(s32 *)((char *)p + 0x54) = a5;
    *(s32 *)((char *)p + 0x18) = t10;
    *(s32 *)((char *)p + 0x8) = a3;
    *(s32 *)((char *)p + 0x0) = a1;
    *(s32 *)((char *)p + 0x50) = a4;
    *(s32 *)((char *)p + 0x4) = t6;
    s.f[1] = 1;
    s.f[2] = 1;
    *(s32 *)((char *)p + 0x40) = CreateSema(&s, a1, t6, a3);
    viBufReset(p);
    *(s64 *)((char *)p + 0x48) = 0;
    return 1;
}

extern s32 WaitSema(s32);
extern s32 SignalSema(s32);
s32 viBufEndPut(void *p, s32 a1) {
    WaitSema(*(s32 *)((char *)p + 0x40));
    *(s32 *)((char *)p + 0x14) += a1;
    *(s64 *)((char *)p + 0x48) += a1;
    return SignalSema(*(s32 *)((char *)p + 0x40));
}
