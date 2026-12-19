extern int memcmp(const void *, const void *, unsigned int);
extern unsigned char D_00415A8C[16];
extern unsigned char D_00415B50[16];
extern unsigned char D_007764E8[16];
int _fs_version(void) {
    int result = 0;
    if (memcmp(D_007764E8, D_00415A8C, 4) != 0) {
        if (memcmp(D_007764E8, *(void **)D_00415B50, 4) != 0)
            result = memcmp(D_00415A8C, *(void **)D_00415B50, 4) != 0;
    }
    return result;
}
extern s32 D_0043B4FC[4];
extern s32 D_0043B4F8[4];
extern void DTX_Init(void);
void SJRMT_Init(void) {
    s32 n = D_0043B4FC[0] + 1;
    if (D_0043B4FC[0] == 0) {
        (void)D_0043B4F8[0];
        DTX_Init();
        n = D_0043B4FC[0] + 1;
    }
    D_0043B4FC[0] = n;
}
extern int DTX_Finish(void);
void SJRMT_Finish(void) {
    s32 n = D_0043B4FC[0] - 1;
    D_0043B4FC[0] = n;
    if (n == 0) DTX_Finish();
}
extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
int sjx_rcvcbf(s32 unused, unsigned char *list) {
    s32 count;
    unsigned char *p;
    if (list == 0) for (;;) {}
    SJCRS_Lock();
    count = *(s32 *)list;
    if (count <= 0) return SJCRS_Unlock();
    p = list;
    do {
        if (*(signed char *)(p+0x10) == 0) {
            s32 obj = *(s32 *)(p+0x14);
            s32 arg = *(s32 *)(obj+4);
            s32 vtbl = *(s32 *)arg;
            s32 fn = *(s32 *)(vtbl+0x20);
            ((void (*)(s32, s32, s32))fn)(arg, *(signed char *)(p+0x11), (s32)(p+0x18));
        }
        count--;
        p += 0x10;
    } while (count != 0);
    return SJCRS_Unlock();
}
