extern s32 cvFsError(char *);
extern char D_00485660[16];
typedef s32 (*FN32)(s32, s32, s32, s32);
s32 cvFsGetFsys64Info(void *arg0) {
    FN32 fn;
    s32 var_3;
    var_3 = 0;
    if (arg0 == NULL) {
        cvFsError(D_00485660);
        return 0;
    }
    fn = *(FN32 *)((char *)(*(void **)arg0) + 0x60);
    if (fn != NULL) var_3 = fn(*(s32 *)((char *)arg0 + 4), 0x12B, 0, 0);
    return var_3;
}

extern void *getDevice(void *);
extern void getDevName(void *, void *, s32);
typedef s64 (*FN64)(s32, s32, void *, s32);
s64 cvFsGetFileSizeEx64(s32 arg0, s32 arg1) {
    char buf[0x290];
    void *dev;
    FN64 fn;
    s64 v;
    dev = getDevice(buf);
    if (dev == NULL) return 0;
    getDevName(buf, buf + 0x130, arg0);
    fn = *(FN64 *)((char *)dev + 0x60);
    if (fn == NULL) return 0;
    v = fn(arg0, 0xCC, buf + 0x130, arg1) << 32;
    v += (u64)(fn(arg0, 0xCD, buf + 0x130, arg1) << 32) >> 32;
    return v;
}

extern void *variousProc(void *, void *, s32);
s64 cvFsGetFileSize64(s32 arg0) {
    char buf[0x290];
    void *dev;
    FN64 fn;
    s64 v;
    getDevName(buf, buf + 0x130, arg0);
    dev = variousProc(buf, buf + 0x130, arg0);
    fn = *(FN64 *)((char *)dev + 0x60);
    if (fn == NULL) return 0;
    v = fn(arg0, 0xCA, buf + 0x130, 0) << 32;
    v += (u64)(fn(arg0, 0xCB, buf + 0x130, 0) << 32) >> 32;
    return v;
}
