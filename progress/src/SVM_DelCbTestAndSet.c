/* identical to mwPlyExecDecServer (matched), with its names changed by decompdecomp */
int SVM_SetCbTestAndSet(int);
int SVM_DelCbTestAndSet(void) { return SVM_SetCbTestAndSet(0); }

int MWSFD_IsEnableHndl(void);
int MWSFSVM_Error(void *);
int MWSFSVR_GetHnMwplySvrFlg(int);
extern int D_00480CB0[3];
int MWSFSVR_IsSvrBdrHndl(int arg0) {
    if (!MWSFD_IsEnableHndl()) {
        MWSFSVM_Error(D_00480CB0);
        return 0;
    }
    return MWSFSVR_GetHnMwplySvrFlg(arg0) != 1;
}

int MWSFSVR_SetHnMwplySvrFlg(void *, int);
int MWSFSVR_SetHnSfdSvrFlg(void *, int);
int SFD_ExecOne(int);
int SFD_IsHnSvrWait(int);
int mwSfdExecDecSvrHndl(void *);
extern int D_0041B988[3];
int mwsfd_ExecSvrHndl(void *arg0) {
    int temp_17;
    int temp_18;
    temp_18 = *(int *)((char *)arg0 + 0x40);
    MWSFSVR_SetHnMwplySvrFlg(arg0, 1);
    temp_17 = *(int *)((char *)arg0 + 4);
    if (temp_17 != 1) {
        MWSFSVR_SetHnMwplySvrFlg(arg0, 0);
        return 0;
    }
    D_0041B988[0] = (int)arg0;
    MWSFSVR_SetHnSfdSvrFlg(arg0, 1);
    SFD_ExecOne(temp_18);
    MWSFSVR_SetHnSfdSvrFlg(arg0, 0);
    if (*(int *)((char *)arg0 + 8) == 0) {
        *(int *)((char *)arg0 + 0x68) = 0;
    } else {
        *(int *)((char *)arg0 + 0x68) = temp_17;
        mwSfdExecDecSvrHndl(arg0);
    }
    MWSFSVR_SetHnMwplySvrFlg(arg0, 0);
    return SFD_IsHnSvrWait(temp_18) != 1;
}

void mwPlySaveRsc(void);
int MWSFD_SetReqSvrBdrHn(int, int);
void MWSFSVM_GotoIdleBorder(void);
void mwPlyRestoreRsc(void);
int MWSFSVR_CheckForceSvrBdr(int);
int mwlSfdSleepDecSvr(int arg0) {
    mwPlySaveRsc();
    MWSFD_SetReqSvrBdrHn(arg0, 1);
    MWSFSVM_GotoIdleBorder();
    MWSFD_SetReqSvrBdrHn(arg0, 0);
    mwPlyRestoreRsc();
    return MWSFSVR_CheckForceSvrBdr(arg0);
}
