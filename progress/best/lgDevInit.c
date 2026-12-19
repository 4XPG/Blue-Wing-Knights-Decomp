#ifdef __cplusplus
extern "C" {
#endif
extern int printf(char *, ...);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int CreateSema(void *);
extern int sceSifInitRpc(int);
extern int sceSifBindRpc(void *, int, int);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, int);
#ifdef __cplusplus
}
#endif
extern char D_0000FFFF[];
extern char D_0047B798[], D_0047B7B8[], D_0047B7C0[], D_0047B7D0[], D_0047B7E0[];
extern char D_0047B800[], D_0047B818[], D_0047B838[], D_0047B860[], D_0047B890[];
extern char D_0047B8C0[], D_0047B8E8[];
extern s32 D_52E5C0[], D_52E600[], D_52E674[], D_52E840[];
extern s32 D_004130C0[], D_004130C4[], D_004130C8[];
s32 lgDevInit(void) {
    s32 sp10[6];
    s32 i;
    s32 ret;
    s32 v;
    printf(D_0047B798, D_0047B7B8, D_0047B7C0, D_0047B7D0);
    sceSifInitRpc(0);
    for (;;) {
        i = (s32)D_0000FFFF;
        ret = sceSifBindRpc((void *)D_52E5C0, 0x046D046D, 0);
        if (ret < 0) {
            printf(D_0047B7E0);
            for (;;);
        }
        if (D_52E5C0[9] != 0) break;
        do { } while (i-- != -1);
    }
    D_52E600[1] = 0;
    ret = sceSifCallRpc((void *)D_52E5C0, 0xC, 0, (void *)D_52E600, 0x240, (void *)D_52E600, 0x240, 0, 0);
    if (ret) {
        printf(D_0047B800);
        printf(D_0047B818);
        for (;;);
    }
    v = D_52E600[1];
    if (v != 0x108) {
        printf(D_0047B838);
        printf(D_0047B860, 1, 8);
        printf(D_0047B890, v / 256, v % 256);
        printf(D_0047B818);
        for (;;);
    }
    D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
    if (D_004130C8[0] == -1) {
        memset(sp10, 0, 0x18);
        sp10[2] = 1;
        sp10[1] = 1;
        sp10[5] = 0;
        ret = CreateSema(sp10);
        D_004130C8[0] = ret;
        if (ret == -1) {
            printf(D_0047B8C0);
            printf(D_0047B818);
            for (;;);
        }
    } else {
        printf(D_0047B8E8);
    }
    if (D_004130C0[0] != 0) {
        memcpy((void *)D_52E674, (void *)D_52E840, 0x160);
        ret = sceSifCallRpc((void *)D_52E5C0, 0x12, 0, (void *)D_52E600, 0x240, (void *)D_52E600, 0x240, 0, 0);
        if (ret == 0) {
            D_004130C4[0] = (D_004130C4[0] & ~2) | D_52E600[0x18];
            D_004130C0[0] = 0;
        } else {
            D_004130C0[0] = 0;
        }
    }
    return 0;
}
