extern int CFT_Ycc420plnToArgb8888(int, int);
extern int CFT_Ycc420plnToArgb8888UserTable(int, int, int);
int sfxcnv_CallYcc420plnToArgb8888(void *arg0, void *arg1, int arg2, int arg3, int arg4) {
    if (*(int *)((char *)arg1 + 0x74) == 1) {
        if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
        return CFT_Ycc420plnToArgb8888(arg2, arg3);
    }
    if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
    return CFT_Ycc420plnToArgb8888(arg2, arg3);
}
