/* identical to SVM_LockSync (matched), with its names changed by decompdecomp */
extern int svm_unlock(s32);

int SVM_Lock(void) { return svm_unlock(1); }
int SVM_LockVar(void) { return svm_unlock(2); }
int SVM_UnlockSync(void) { return svm_unlock(3); }
int SVM_LockRsc(void) { return svm_unlock(4); }
