extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48;
s32 SFPLY_DecideSvrStat(void) {
    struct { s32 cnt[3]; s32 pad; s32 lock; } local;
    s32 i, result;
    SFLIB_LockCs(&local.lock);
    local.cnt[0] = 0; local.cnt[1] = 0; local.cnt[2] = 0;
    for (i = 0; i < 8; i++) {
        s32 *obj = D_0041BBB4[i];
        if (obj) {
            s32 state = obj[18], category = 0;
            if (state) {
                if (state == 6 || state < 0) category = 2;
                else category = 1;
            }
            local.cnt[category]++;
        }
    }
    result = local.cnt[1] ? 1 : (local.cnt[2] ? 2 : 0);
    D_0041BB48 = result;
    SFLIB_UnlockCs(&local.lock);
    return result;
}

extern void cvFsError(char *);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00485058[];
extern char D_004850A8[];
extern char D_004850D0[];
s32 cvFsIsExistFile(char *arg0) {
    char storage[0x260];
    char *dev = storage + 0x130;
    void *p;
    s32 (*fn)(char *);
    getDevName(storage, storage + 0x130, arg0);
    if (storage[0x130] == 0) {
        cvFsError(D_00485058);
        return 0;
    }
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_004850A8);
    fn = *(s32 (**)(char *))((char *)p + 0x40);
    if (fn == 0) goto bad;
    return fn(dev);
bad:
    cvFsError(D_004850D0);
    return 0;
}

extern void cvFsError(s32 *);
extern s32 D_004850F0[16];
extern s32 D_00485118[16];
struct CvFsByteRate { void *p; s32 x; };
s32 cvFsGetMaxByteRate(struct CvFsByteRate *arg0) {
    s32 ret = 0;
    if (arg0 == 0) {
        cvFsError(D_004850F0);
        return 0;
    }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x4C);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00485118);
done:
    return ret;
}

extern void cvFsError(char *);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00485140[];
extern char D_00485190[];
extern char D_004851B0[];
s32 cvFsMakeDir(char *arg0) {
    char storage[0x50];
    char *dev = storage + 0x30;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) goto bad1;
    getDevName(storage, storage + 0x30, arg0);
    if (storage[0x30] == 0) goto bad1;
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_00485190);
    fn = *(s32 (**)(char *))((char *)p + 0x50);
    if (fn == 0) {
        cvFsError(D_004851B0);
        return -1;
    }
    return fn(dev);
bad1:
    cvFsError(D_00485140);
    return -1;
}
