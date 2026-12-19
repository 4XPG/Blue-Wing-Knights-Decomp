extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48[];
s32 SFPLY_DecideSvrStat(void) {
    s32 cnt[3];
    s32 dummy;
    s32 result = 0;
    s32 i;
    s32 **p = D_0041BBB4;
    cnt[0] = 0; cnt[1] = 0; cnt[2] = 0;
    SFLIB_LockCs(&dummy);
    for (i = 7; i >= 0; --i, ++p) {
        s32 *obj = *p;
        if (obj) {
            s32 state = obj[0x48 / 4];
            if (state) {
                s32 category;
                if (state == 6 || state < 0) category = 2;
                else category = 1;
                cnt[category]++;
            }
        }
    }
    if (cnt[1]) result = 1;
    else if (cnt[2]) result = 2;
    D_0041BB48[0] = result;
    SFLIB_UnlockCs(&dummy);
    return result;
}
extern s32 isEffectiveVer(void *);
s32 SFH_AnlyPketSizLen(void *arg0, s32 *arg1) {
    char *p = *(char **)((char *)arg0 + 4) + 0x80;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *(s16 *)(p + 8);
    return 1;
}
s32 SFH_AnlyPackSiz(void *arg0, s32 *arg1) {
    char *p = *(char **)((char *)arg0 + 4) + 0x80;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *(s32 *)(p + 0xC);
    return 1;
}
extern char D_00481548[];
extern char *strstr(const char *, const char *);
extern s32 convAsciiToDigit(s32, s32);
s32 getToolVer(const char *arg0, s32 arg1, s32 arg2) {
    char *p = strstr(arg0, D_00481548);
    s32 q;
    if (!p) return 0;
    q = convAsciiToDigit((s32)(p + 4), arg1);
    convAsciiToDigit(q + 1, arg2);
    return 1;
}
