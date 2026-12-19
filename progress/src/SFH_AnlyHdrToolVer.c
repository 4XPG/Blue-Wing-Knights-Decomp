extern s32 SFH_AnlyHdrToolInf(s32, void *, s32);
extern s32 getToolVer(void *, s32, s32);
s32 SFH_AnlyHdrToolVer(s32 arg0, s32 arg1, s32 arg2) {
    char temp[0x30];
    s32 result = SFH_AnlyHdrToolInf(arg0, temp, arg2);
    if (result != 0)
        result = getToolVer(temp, arg1, arg2) != 0;
    return result;
}
extern s32 isEffectiveVer(void *);
s32 SFH_AnlyHdrSiz(void *arg0, s32 *arg1) {
    s32 value;
    if (isEffectiveVer(arg0) == 0)
        return 0;
    value = *(s32 *)(*(char **)((char *)arg0 + 4) + 0x80);
    *arg1 = value;
    return 1;
}
s32 SFH_AnlyPackType(void *arg0, s32 *arg1) {
    unsigned char value;
    if (isEffectiveVer(arg0) == 0)
        return 0;
    value = *(unsigned char *)(*(char **)((char *)arg0 + 4) + 0x84);
    *arg1 = value;
    return 1;
}
