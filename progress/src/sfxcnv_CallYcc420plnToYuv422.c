/* identical to sfxcnv_CallYcc420plnToArgb8888 (matched), with its names changed by decompdecomp */
extern int CFT_Ycc420plnToYcc422pix2(int, int);
extern int CFT_Ycc420plnToYcc422pix2UserTable(int, int, int);
int sfxcnv_CallYcc420plnToYuv422(void *arg0, void *arg1, int arg2, int arg3, int arg4) {
    if (*(int *)((char *)arg1 + 0x74) == 1) {
        if (arg4 != 0) return CFT_Ycc420plnToYcc422pix2UserTable(arg2, arg3, arg4);
        return CFT_Ycc420plnToYcc422pix2(arg2, arg3);
    }
    if (arg4 != 0) return CFT_Ycc420plnToYcc422pix2UserTable(arg2, arg3, arg4);
    return CFT_Ycc420plnToYcc422pix2(arg2, arg3);
}
