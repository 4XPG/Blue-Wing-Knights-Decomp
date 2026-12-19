extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48;
s32 SFPLY_DecideSvrStat(void) {
    struct { s32 cnt[3]; s32 pad; s32 lock; } local;
    s32 i, result;
    SFLIB_LockCs((char *)&local + 16);
    local.cnt[0] = local.cnt[1] = local.cnt[2] = 0;
    for (i = 7; i >= 0; --i) {
        s32 *obj = D_0041BBB4[7-i];
        if (obj) {
            s32 state = obj[18];
            s32 category = 0;
            if (state) {
                if (state == 6 || state < 0) category = 2;
                else category = 1;
            }
            local.cnt[category]++;
        }
    }
    if (local.cnt[1]) result = 1;
    else if (local.cnt[2]) result = 2;
    else result = 0;
    D_0041BB48 = result;
    SFLIB_UnlockCs((char *)&local + 16);
    return result;
}

struct CvFsByteRate { void *p; s32 x; };
extern void cvFsError(s32 *);
extern s32 D_004850F0[16];
extern s32 D_00485118[16];
s32 cvFsGetMaxByteRate(struct CvFsByteRate *arg0) {
    if (arg0 == 0) {
        cvFsError(D_004850F0);
        return 0;
    }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x4C);
    if (fn == 0) {
        cvFsError(D_00485118);
        return 0;
    }
    return fn(arg0->x);
}

extern void cvFsError(char *);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00485140[];
extern char D_00485190[];
extern char D_004851B0[];
s32 cvFsMakeDir(char *arg0) {
    char storage[0x60];
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) goto baddev;
    getDevName(storage, storage + 0x30, arg0);
    if (storage[0x30] == 0) goto baddev;
    p = variousProc(storage, storage + 0x30, arg0);
    if (p == 0) cvFsError(D_00485190);
    fn = *(s32 (**)(char *))((char *)p + 0x50);
    if (fn == 0) {
        cvFsError(D_004851B0);
        return -1;
    }
    return fn(storage + 0x30);
baddev:
    cvFsError(D_00485140);
    return -1;
}
