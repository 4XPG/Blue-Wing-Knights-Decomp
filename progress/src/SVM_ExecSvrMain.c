/* identical to SVM_LockThrd (matched), with its names changed by decompdecomp */
extern "C" {
int SVM_ExecSvrFunc(int);
int SVM_ExecSvrMain(void) { return SVM_ExecSvrFunc(5); }
int SVM_LockEtc(void) { return SVM_ExecSvrFunc(0x3E8); }
}
typedef struct { volatile s32 value; s32 pad[2]; } Big;
extern volatile Big D_0043C07C;
extern "C" s32 SVM_GetLockType(void) { return D_0043C07C.value; }
