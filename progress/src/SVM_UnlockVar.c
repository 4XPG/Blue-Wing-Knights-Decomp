/* identical to SVM_LockVar (matched), with its names changed by decompdecomp */
extern int svm_unlock(s32);

int SVM_Lock(void) { return svm_unlock(1); }
int SVM_UnlockVar(void) { return svm_unlock(2); }
int SVM_LockSync(void) { return svm_unlock(3); }
int SVM_LockRsc(void) { return svm_unlock(4); }
