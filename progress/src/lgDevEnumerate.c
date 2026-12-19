extern int printf(const char *, ...);
extern s32 lgDevASync(s32, s32);
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, void *);
extern s32 D_004130C4[16];
extern char D_0047B948[16];
extern char D_0047B980[16];
extern s8 D_52E5C0[16];
extern s32 D_52E600[0x100];

typedef struct { s64 a, b, c; } __attribute__((packed)) DevInfo;

s32 lgDevEnumerate(s32 arg0, DevInfo *arg1) {
    if (arg1 == 0) {
        printf(D_0047B948);
        return 0x80000004;
    }
    lgDevASync(0, 0);
    D_52E600[1] = arg0;
    if (sceSifCallRpc(&D_52E5C0[0], 1, 0, &D_52E600[0], 0x240, &D_52E600[0], 0x240, 0, 0) == 0) {
        *arg1 = *(DevInfo *)((char *)&D_52E600[0] + 0x74);
        D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
        return D_52E600[0];
    }
    printf(D_0047B980);
    return 0x80000000;
}
