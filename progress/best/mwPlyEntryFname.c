extern int MWSST_GetIfTbl(void);
extern int MWSST_IsEnable(void *);
extern int MWSST_Stop(int);
extern int SFD_SetElementOutSj(int, int, void *, int, int);
int MWSST_Reset(void *p) {
    char *q = (char *)p + 0x1EC;
    int hn, objp, val, base;
    base = *(int *)((char *)p + 0x40);
    MWSST_GetIfTbl();
    hn = *(int *)(q + 0x14);
    objp = *(int *)(q + 0xC);
    val = *(int *)(q + 0x10);
    if (MWSST_IsEnable(q) != 1) return 0;
    if (hn != 0) MWSST_Stop(hn);
    {
        int vt = *(int *)objp;
        ((int (*)(int))*(int *)(vt + 0x14))(objp);
    }
    return SFD_SetElementOutSj(base, val + 0xC0, (void *)objp, 0, 0);
}

extern int MWSFD_IsEnableHndl(void);
extern int MWSFSVM_Error(char *, ...);
extern char D_00480910[], D_004808D8[], D_00480848[], D_00480878[], D_004808A8[];
extern int LSC_SetLpFlg(int, int);
int mwPlySetSeamlessLp(void *arg0, int arg1) {
    if (MWSFD_IsEnableHndl() == 0) return MWSFSVM_Error(D_00480910, arg1);
    return LSC_SetLpFlg(*(int *)((char *)arg0 + 0x4C), arg1);
}

extern int mwPlyLinkStm(void *, int);
extern int mwSfdStartSj(void *, int);
extern int MWSFPLY_SetFlowLimit(void *);
extern int LSC_Start(int);
extern int MWSFCRE_SetSupplySj(void *);
int mwPlyStartSeamless(void *arg0) {
    void **p;
    if (MWSFD_IsEnableHndl() == 0) return MWSFSVM_Error(D_004808D8, 1);
    mwPlyLinkStm(arg0, 1);
    mwSfdStartSj(arg0, *(int *)((char *)arg0 + 0x12C));
    MWSFPLY_SetFlowLimit(arg0);
    LSC_Start(*(int *)((char *)arg0 + 0x4C));
    p = *(void ***)((char *)arg0 + 0x128);
    if (p != NULL) ((void (*)(void *))*(void **)((char *)*p + 0x14))(*p);
    return MWSFCRE_SetSupplySj(arg0);
}

extern int LSC_EntryFname(int, int);
int mwPlyEntryFname(void *arg0, int arg1) {
    if (MWSFD_IsEnableHndl() == 0) return MWSFSVM_Error(D_00480848);
    if (arg1 == 0) return MWSFSVM_Error(D_00480878);
    if (LSC_EntryFname(*(int *)((char *)arg0 + 0x4C), arg1) < 0) {
        *(int *)((char *)arg0 + 8) = 4;
        return MWSFSVM_Error(D_004808A8, arg1);
    }
    *(int *)((char *)arg0 + 0x74) = *(int *)((char *)arg0 + 0x74) + 1;
}
