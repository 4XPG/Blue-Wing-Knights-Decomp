extern int CFT_Ycc420mbToArgb8888mbUserTable(void *, void *, void *);
extern s32 D_00417200[4];

int CFT_Ycc420mbToArgb8888mb(void *arg0, void *arg1) {
    return CFT_Ycc420mbToArgb8888mbUserTable(arg0, arg1, D_00417200);
}
