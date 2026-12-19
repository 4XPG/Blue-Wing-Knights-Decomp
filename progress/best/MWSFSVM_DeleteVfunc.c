extern int SVM_DelCbSvr(int,int); int MWSFSVM_DeleteVfunc(void){ volatile int *p=(volatile int *)0x01BE7424; int x=*p; return SVM_DelCbSvr(2,x); }
