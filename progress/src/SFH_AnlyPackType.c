extern s32 isEffectiveVer(void *);
s32 SFH_AnlyHdrSiz(void *arg0, s32 *arg1) {
    s32 *p = *(s32 **)((char *)arg0 + 4) + 0x20;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = *p;
    return 1;
}
s32 SFH_AnlyPackType(void *arg0, s32 *arg1) {
    unsigned char *p = *(unsigned char **)((char *)arg0 + 4) + 0x80;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = p[4];
    return 1;
}
