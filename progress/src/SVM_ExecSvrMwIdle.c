/* identical to MWSFSVM_GotoIdleBorder (matched), with its names changed by decompdecomp */
extern void SVM_ExecSvrFunc(int);
void SVM_ExecSvrMwIdle(void) { SVM_ExecSvrFunc(6); return; }
extern void mwsfsvr_ExecForceSvrBdr(void *);
void MWSFSVR_CheckForceSvrBdr(void *p) { if (*(int *)((char *)p + 0x60) == 1) { mwsfsvr_ExecForceSvrBdr(p); return; } }
extern void MWSFD_SetReqSvrBdrHn(void *, int);
extern void ADXM_WaitVsync(void);
void mwsfsvr_ExecForceSvrBdr(void *p) { int i=0; do { if(i>=10) break; ++i; MWSFD_SetReqSvrBdrHn(p,1); ADXM_WaitVsync(); MWSFD_SetReqSvrBdrHn(p,0); } while (*(int *)((char *)p+0x60)!=0); }
