extern int SVM_LockRsc(s32);
extern s32 D_0042CC24[4];
int srd_sw_lock(void) {
    if (D_0042CC24[0] == 1) return SVM_LockRsc(1);
}
