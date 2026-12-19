extern "C" {
int svm_lock(int);
int SVM_LockThrd(void) { return svm_lock(5); }
int SVM_LockEtc(void) { return svm_lock(0x3E8); }
}
typedef struct { volatile s32 value; s32 pad[2]; } Big;
extern volatile Big D_0043C07C;
extern "C" s32 SVM_GetLockType(void) { return D_0043C07C.value; }
