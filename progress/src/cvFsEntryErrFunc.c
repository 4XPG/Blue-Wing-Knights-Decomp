extern s32 D_0042CBA4[16];
extern s32 D_0042CBA8[16];

void cvFsEntryErrFunc(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        D_0042CBA4[0] = 0;
        D_0042CBA8[0] = 0;
        return;
    }
    D_0042CBA4[0] = arg0;
    D_0042CBA8[0] = arg1;
}
