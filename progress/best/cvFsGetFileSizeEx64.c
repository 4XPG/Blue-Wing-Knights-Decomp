extern void *getDevice(void *);
extern void getDevName(void *, void *, s32);
extern void *variousProc(void *, void *, s32);
typedef s64 (*FN64)(s32, s32, void *, s32);

s64 cvFsGetFileSizeEx64(s32 arg0, s32 arg1) {
    char buf[0x260];
    s64 v;
    void *dev;
    FN64 fn;
    dev = getDevice(buf);
    if (dev == NULL) return 0;
    getDevName(buf, buf + 0x130, arg0);
    fn = *(FN64 *)((char *)dev + 0x60);
    if (fn == NULL) return 0;
    v = fn(arg0, 0xCC, buf + 0x130, arg1) << 32;
    v += (u64)(fn(arg0, 0xCD, buf + 0x130, arg1) << 32) >> 32;
    return v;
}

s64 cvFsGetFileSize64(s32 arg0) {
    char buf[0x260];
    s64 v;
    void *dev;
    FN64 fn;
    getDevName(buf, buf + 0x130, arg0);
    dev = variousProc(buf, buf + 0x130, arg0);
    fn = *(FN64 *)((char *)dev + 0x60);
    if (fn == NULL) return 0;
    v = fn(arg0, 0xCA, buf + 0x130, 0) << 32;
    v += (u64)(fn(arg0, 0xCB, buf + 0x130, 0) << 32) >> 32;
    return v;
}
