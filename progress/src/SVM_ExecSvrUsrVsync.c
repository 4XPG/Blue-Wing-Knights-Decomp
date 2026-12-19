/* identical to SVM_Lock (matched), with its names changed by decompdecomp */
extern int SVM_ExecSvrFunc(s32);

int SVM_ExecSvrUsrVsync(void) { return SVM_ExecSvrFunc(1); }
int SVM_LockVar(void) { return SVM_ExecSvrFunc(2); }
int SVM_LockSync(void) { return SVM_ExecSvrFunc(3); }
int SVM_LockRsc(void) { return SVM_ExecSvrFunc(4); }
