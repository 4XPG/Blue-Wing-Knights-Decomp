extern int MWSST_IsEnable(void);
extern int MWSST_GetIfTbl(void);
extern int MWSST_Stop(int);
extern int MWSST_DestroyCoreHn(int);
extern int MWSST_Finish(void);
int MWSST_Destroy(void *arg0) {
    int h;
    void ***ifTbl;
    if (MWSST_IsEnable() == 1) {
        MWSST_GetIfTbl();
        h = *(int *)((char *)arg0 + 0x14);
        ifTbl = *(void ****)((char *)arg0 + 0xC);
        if (h != 0) {
            MWSST_Stop(h);
            *(int *)arg0 = 0;
            MWSST_DestroyCoreHn(h);
            ((void (*)(void *))(*ifTbl)[3])(ifTbl);
            *(int *)((char *)arg0 + 0x14) = 0;
            return MWSST_Finish();
        }
    }
}

extern int LSC_SetFlowLimit(int);
int MWSFLSC_SetFlowLimit(void *arg0) {
    int p = *(int *)((char *)arg0 + 0x4C);
    if (p != 0) return LSC_SetFlowLimit(p);
}

extern int MWSFD_IsEnableHndl(void);
extern int MWSFSVM_Error(char *, ...);
extern int mwPlyGetNumSlFiles(int);
extern int MWSFLSC_GetStmId(int, int);
extern int MWSFLSC_GetStmFname(int, int);
extern char D_00480AA0[], D_00480AD0[];
int mwPlyGetSlFname(int arg0, int arg1) {
    int id;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_00480AA0);
        return 0;
    }
    if (arg1 < mwPlyGetNumSlFiles(arg0)) {
        if (arg1 < 0) {
            MWSFSVM_Error(D_00480AD0, arg1);
            return 0;
        }
        id = MWSFLSC_GetStmId(arg0, arg1);
        return MWSFLSC_GetStmFname(arg0, id);
    }
    return 0;
}

extern void LSC_Stop(int);
extern int mwPlyEntryFname(void *, int);
extern int mwPlySetSeamlessLp(void *, int);
extern int mwPlyStartSeamless(void *);
extern char D_00480940[], D_00480970[];
int mwPlyStartFnameLp(void *arg0, int arg1) {
    if (MWSFD_IsEnableHndl() == 0) return MWSFSVM_Error(D_00480940);
    if (arg1 == 0) return MWSFSVM_Error(D_00480970);
    LSC_Stop(*(int *)((char *)arg0 + 0x4C));
    mwPlyEntryFname(arg0, arg1);
    mwPlySetSeamlessLp(arg0, 1);
    return mwPlyStartSeamless(arg0);
}
