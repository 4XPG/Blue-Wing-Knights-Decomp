/* identical to CFT_Ycc420mbToArgb8888mb (matched), with its names changed by decompdecomp */
extern int CFT_Ycc420mbToArgb8888UserTable(void *, void *, void *);
extern s32 D_00417200[4];

int CFT_Ycc420mbToArgb8888(void *arg0, void *arg1) {
    return CFT_Ycc420mbToArgb8888UserTable(arg0, arg1, D_00417200);
}
