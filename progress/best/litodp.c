typedef struct tagDP { s32 a, b, c; s64 d; } DP;
extern s64 __pack_d(DP *, s32, u64);

s64 litodp(u64 a, u64 b) {
    DP p;
    s64 r;
    u64 m, lim;
    s32 e;

    p.a = 3;
    p.b = (s32)((u32)a >> 31);
    if (a == 0) {
        p.a = 2;
        goto call;
    }
    p.c = 0x3C;
    if (p.b != 0) {
        if ((u32)a == 0x80000000U) {
            r = (s64)0xC1E0000000000000ULL;
            return r;
        }
        p.d = -(s64)a;
    } else {
        p.d = a;
    }
    m = p.d;
    e = p.c;
    lim = (u64)-1 >> 4;
    if (lim < m) goto call;
    do {
        m <<= 1;
        e--;
    } while (lim >= m);
    p.c = e;
    p.d = m;
call:
    r = __pack_d(&p, e, lim);
    return r;
}

extern char D_0047D618[];
extern s32 sceOpen(char *, s32);
extern s32 sceRead(s32, char *, s32);
extern s32 sceClose(s32);
extern s32 atoi(char *);
s32 checkModelVersion(void) {
    char buf[0x100];
    s32 fd = sceOpen(D_0047D618, 1);
    s32 i;
    char *p = buf;
    if (fd < 0) return -1;
    for (i = 0; (u32)i < 0x100; i++) {
        sceRead(fd, p, 1);
        if (!*p) break;
        p++;
    }
    sceClose(fd);
    return atoi(&buf[i - 9]) > 0x01315670;
}

extern void *sceGsGetGParam(void);
void sceGsPutDispEnv(void *arg0) {
    s64 *g00 = (s64 *)0x12000000;
    s64 *g20 = (s64 *)0x12000020;
    s64 *g70 = (s64 *)0x12000070;
    s64 *g80 = (s64 *)0x12000080;
    s64 *g90 = (s64 *)0x12000090;
    s64 *gA0 = (s64 *)0x120000A0;
    s64 *gC0 = (s64 *)0x120000C0;
    s64 *gE0 = (s64 *)0x120000E0;
    if (*(s16 *)((char *)sceGsGetGParam() + 6) == 1) {
        *g00 = *(s64 *)arg0;
        *g70 = *(s64 *)((char *)arg0 + 0x10);
        *g80 = *(s64 *)((char *)arg0 + 0x18);
        *gC0 = *(s64 *)((char *)arg0 + 0x20);
    } else {
        *g00 = *(s64 *)arg0;
        *g20 = *(s64 *)((char *)arg0 + 8);
        *g90 = *(s64 *)((char *)arg0 + 0x10);
        *gA0 = *(s64 *)((char *)arg0 + 0x18);
        *gE0 = *(s64 *)((char *)arg0 + 0x20);
    }
}
