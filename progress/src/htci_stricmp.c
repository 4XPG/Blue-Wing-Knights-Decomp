/* identical to dvci_stricmp (matched), with its names changed by decompdecomp */
extern s32 strlen(s8 *);
extern s32 htci_charicmp(s8, s8);

s32 htci_stricmp(s8 *arg0, s8 *arg1) {
    s32 len0, len1, i;
    len0 = strlen(arg0);
    len1 = strlen(arg1);
    if (len0 != len1) return -1;
    for (i = 0; i < len0; i++)
        if (htci_charicmp(arg0[i], arg1[i]) != 0) return -1;
    return 0;
}
