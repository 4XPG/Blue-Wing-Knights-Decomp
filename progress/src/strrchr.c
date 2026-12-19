typedef struct tagDP { s32 a, b, c; s64 d; } DP;
extern s64 __pack_d(DP *, s32, u64);

char *strrchr(const char *s, int c)
{
    const char *last = 0;
    s8 ch = (s8)c;
    while (*s) {
        if ((s8)*s == ch) last = s;
        s++;
    }
    if ((s8)*s == ch) return (char *)s;
    return (char *)last;
}

s64 litodp(u64 arg0, s32 arg1, u64 arg2) {
    DP p;
    s32 var_5; s64 var_2; u64 temp_3, var_4, var_6;
    var_5 = arg1; var_6 = arg2;
    if (arg0 == 0) goto block_11;
    p.a = 0x3C;
    if (((u32)arg0 >> 0x1F) != 0) {
        var_2 = (s64)0xC1E0 << 0x30;
        if (arg0 != 0x80000000ULL) { p.d = -(s64)arg0; goto block_7; }
    } else {
        p.d = arg0;
block_7:
        p.b = ((u32)arg0 >> 0x1F);
        var_4 = p.d; var_5 = p.a;
        if ((u64)(-1U >> 4) >= var_4) {
            var_6 = -1U >> 4;
            do { temp_3 = var_4 * 2; var_5 -= 1; var_4 = temp_3; } while (var_6 >= temp_3);
            p.c = var_5; p.d = temp_3;
        }
block_11:
        var_2 = __pack_d(&p, var_5, var_6);
    }
    return var_2;
}

extern char D_0047D618[];
extern s32 sceOpen(char *, s32);
extern s32 sceRead(s32, char *, s32);
extern s32 sceClose(s32);
extern s32 atoi(char *);
s32 checkModelVersion(void) {
    char buf[0x100];
    char *p = buf;
    s32 i, fd = sceOpen(D_0047D618, 1);
    if (fd < 0) return -1;
    for (i = 0; (u32)i < 0x100; i++) {
        sceRead(fd, p, 1);
        if (*p) { }
        p++;
    }
    sceClose(fd);
    return atoi(&buf[i - 9]) > 0x01315670;
}

extern void *sceGsGetGParam(void);
void sceGsPutDispEnv(void *arg0) {
    s64 t = *(s64 *)arg0;
    if (*(s16 *)((char *)sceGsGetGParam() + 6) == 1) {
        *(s64 *)0x12000000 = t;
        *(s64 *)0x12000070 = *(s64 *)((char *)arg0 + 0x10);
        *(s64 *)0x12000080 = *(s64 *)((char *)arg0 + 0x18);
        *(s64 *)0x120000C0 = *(s64 *)((char *)arg0 + 0x20);
    } else {
        *(s64 *)0x12000000 = t;
        *(s64 *)0x12000020 = *(s64 *)((char *)arg0 + 0x08);
        *(s64 *)0x12000090 = *(s64 *)((char *)arg0 + 0x10);
        *(s64 *)0x120000A0 = *(s64 *)((char *)arg0 + 0x18);
        *(s64 *)0x120000E0 = *(s64 *)((char *)arg0 + 0x20);
    }
}
