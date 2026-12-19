extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48[3];
s32 SFPLY_DecideSvrStat(void) {
    struct { s32 cnt[3]; s32 pad; s32 lock; } local;
    s32 i, result;
    local.cnt[0] = local.cnt[1] = local.cnt[2] = 0;
    SFLIB_LockCs(&local.lock);
    for (i = 7; i >= 0; --i) {
        s32 *obj = D_0041BBB4[7-i];
        if (obj) {
            s32 state = obj[18];
            s32 category = 0;
            if (state != 0) {
                if (state == 6 || state < 0) category = 2;
                else category = 1;
            }
            local.cnt[category]++;
        }
    }
    if (local.cnt[1]) result = 1;
    else if (local.cnt[2]) result = 2;
    else result = 0;
    D_0041BB48[0] = result;
    SFLIB_UnlockCs(&local.lock);
    return result;
}

extern char D_00481C78[];
extern char D_00481C90[];
extern char *strncpy(char *, const char *, unsigned int);
void SUD_SetFmtTypeToBuf(char *out, s32 *fmt) {
    char *first[2];
    char *second[2];
    __builtin_memcpy(first, D_00481C78, 8);
    __builtin_memcpy(second, D_00481C90, 8);
    strncpy(out + 2, first[fmt[0]], 1);
    strncpy(out + 3, second[fmt[1]], 1);
}

extern s32 cvFsError(char *);
extern s32 getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00484FC0[];
extern char D_00485010[];
extern char D_00485038[];
s32 cvFsChangeDir(char *arg0) {
    char storage[0x260];
    char *dev = storage + 0x130;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) goto baddev;
    getDevName(storage, dev, arg0);
    if (dev[0] == 0) goto baddev;
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_00485010);
    fn = *(s32 (**)(char *))((char *)p + 0x3C);
    if (fn == 0) { cvFsError(D_00485038); return -1; }
    return fn(dev);
baddev:
    cvFsError(D_00484FC0);
    return -1;
}
