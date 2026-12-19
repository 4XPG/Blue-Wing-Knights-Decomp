extern s32 D_0042CBA4[4];
extern s32 D_0042CBA8[4];
void cvFsCallUsrErrFn(void *a1, int a2, int a3) {
    if (((void (**)(int, int, int))D_0042CBA4)[0] != 0)
        ((void (**)(int, int, int))D_0042CBA4)[0](D_0042CBA8[0], a2, a3);
}
