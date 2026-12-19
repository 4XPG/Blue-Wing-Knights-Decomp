/* identical to SVM_LockRsc (matched), with its names changed by decompdecomp */
extern int SVM_ExecSvrFunc(s32);

int SVM_Lock(void) { return SVM_ExecSvrFunc(1); }
int SVM_LockVar(void) { return SVM_ExecSvrFunc(2); }
int SVM_LockSync(void) { return SVM_ExecSvrFunc(3); }
int SVM_ExecSvrFs(void) { return SVM_ExecSvrFunc(4); }
