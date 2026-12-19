extern volatile s32 D_0043C074[];
extern s32 D_01BF0B70[];
extern s32 svm_reset_variable(s32 arg);
extern s32 memset(s32 *dst, s32 val, s32 n);

s32 SVM_Finish(void) {
    s32 v;
    D_0043C074[0] -= 1;
    v = D_0043C074[0];
    if (v == 0) {
        svm_reset_variable(D_0043C074[0]);
        return memset(D_01BF0B70, 0, 8);
    }
    return (s32)&D_0043C074[0];
}
