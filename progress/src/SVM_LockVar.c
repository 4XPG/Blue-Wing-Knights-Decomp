extern int svm_lock(s32);

int SVM_Lock(void) { return svm_lock(1); }
int SVM_LockVar(void) { return svm_lock(2); }
int SVM_LockSync(void) { return svm_lock(3); }
int SVM_LockRsc(void) { return svm_lock(4); }
