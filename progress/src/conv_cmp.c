extern s32 strlen(s8 *);
extern s32 dvci_charicmp(s8, s8);

s32 dvci_stricmp(s8 *arg0, s8 *arg1) {
    s32 len, i;
    s8 *p0, *p1;
    len = strlen(arg0);
    if (len != strlen(arg1)) return -1;
    i = 0;
    if (len > 0) {
        p1 = arg1;
    loop:
        p0 = arg0 + i;
        i += 1;
        if (dvci_charicmp(*p0, *p1) != 0) return -1;
        p1 = arg1 + i;
        if (i < len) goto loop;
    }
    return 0;
}

s32 conv_cmp(s8 arg0) {
    s8 c = arg0;
    if ((u32)(arg0 - 0x61) < 0x1A) c = arg0 - 0x20;
    return (arg0 ^ 0x5C) ? c : 0x2F;
}
