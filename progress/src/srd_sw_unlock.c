/* identical to srd_sw_lock (matched), with its names changed by decompdecomp */
extern int SVM_UnlockRsc(s32);
extern s32 D_0042CC24[4];
int srd_sw_unlock(void) {
    if (D_0042CC24[0] == 1) return SVM_UnlockRsc(1);
}
