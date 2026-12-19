extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48;
s32 SFPLY_DecideSvrStat(void) {
    struct { s32 cnt[3]; s32 lock; } local;
    s32 i;
    s32 result;
    local.cnt[0] = 0; local.cnt[1] = 0; local.cnt[2] = 0;
    SFLIB_LockCs(&local.lock);
    for (i = 7; i >= 0; i--) {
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
    D_0041BB48 = result;
    SFLIB_UnlockCs(&local.lock);
    return result;
}

extern void *getElemInfPtr(s32, u8, s32 *);
extern s32 isEnableVidFtr(u8, void *);
s32 SFH_AnlyFtrGopN(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1, arg2);
    if (p == 0) return 0;
    if (!isEnableVidFtr(arg1, p)) return 0;
    *arg2 = *(u8 *)((char *)p + 0x25);
    if (*arg2 >= 0x40) *arg2 = -1;
    return 1;
}

extern char *D_00481C78[2];
extern char *D_00481C90[2];
extern char *strncpy(char *, const char *, unsigned int);
void SUD_SetFmtTypeToBuf(char *arg0, s32 *arg1) {
    char *first[2];
    char *second[2];
    first[0] = D_00481C78[0]; first[1] = D_00481C78[1];
    second[0] = D_00481C90[0]; second[1] = D_00481C90[1];
    strncpy(arg0 + 2, first[arg1[0]], 1);
    strncpy(arg0 + 3, second[arg1[1]], 1);
}

extern s32 cvFsError(char *);
extern s32 getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00484FC0[];
extern char D_00485010[];
extern char D_00485038[];
s32 cvFsChangeDir(char *arg0) {
    char sp[0x130];
    char dev[0x130];
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) { cvFsError(D_00484FC0); return -1; }
    getDevName(sp, dev, arg0);
    if (dev[0] == 0) { cvFsError(D_00484FC0); return -1; }
    p = variousProc(sp, dev, arg0);
    if (p == 0) cvFsError(D_00485010);
    fn = *(s32 (**)(char *))((char *)p + 0x3C);
    if (fn == 0) { cvFsError(D_00485038); return -1; }
    return fn(dev);
}
