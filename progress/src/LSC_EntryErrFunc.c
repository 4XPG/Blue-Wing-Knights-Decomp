extern s32 D_0042F008[16];
extern s32 D_0042F00C[16];

void LSC_EntryErrFunc(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        D_0042F008[0] = 0;
        D_0042F00C[0] = 0;
        return;
    }
    D_0042F008[0] = arg0;
    D_0042F00C[0] = arg1;
}
