extern int memcmp(const void *, const void *, unsigned int);
int _fs_version(void) {
    int result = 0;
    if (memcmp((void *)0x007764E8, (void *)0x00415A8C, 4) != 0) {
        if (memcmp((void *)0x007764E8, (void *)(unsigned long)*(volatile s32 *)0x00415B50, 4) != 0)
            result = memcmp((void *)0x00415A8C, (void *)(unsigned long)*(volatile s32 *)0x00415B50, 4) != 0;
    }
    return result;
}
extern void DTX_Init(void);
int SJRMT_Init(void) {
    volatile s32 *p = (volatile s32 *)0x0043B4FC;
    volatile s32 dummy = *(volatile s32 *)0x0043B4F8;
    s32 n = *p + 1;
    if (*p == 0) {
        DTX_Init();
        n = *p + 1;
    }
    *p = n;
    return 0;
}
extern int DTX_Finish(void);
int SJRMT_Finish(void) {
    volatile s32 *p = (volatile s32 *)0x0043B4FC;
    s32 n = *p - 1;
    *p = n;
    if (n == 0) return DTX_Finish();
}
extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
void sjx_rcvcbf(s32 arg0, unsigned char *list) {
    s32 count;
    unsigned char *p;
    if (list == 0) for (;;) {}
    SJCRS_Lock();
    count = *(s32 *)list;
    if (count <= 0) { SJCRS_Unlock(); return; }
    p = list;
    do {
        if (*(signed char *)(p+0x10) == 0) {
            s32 obj = *(s32 *)(p+0x14);
            s32 vtbl = *(s32 *)(obj+4);
            s32 fn = *(s32 *)(vtbl+0x20);
            ((void (*)(s32, s32, s32))fn)(*(s32 *)vtbl, *(signed char *)(p+0x11), (s32)(p+0x18));
        }
        count--;
        p += 0x10;
    } while (count != 0);
    SJCRS_Unlock();
}
