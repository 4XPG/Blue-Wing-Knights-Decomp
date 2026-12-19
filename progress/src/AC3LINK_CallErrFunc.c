/* identical to mwsflib_LscErrFunc (matched), with its names changed by decompdecomp */
int ADXERR_CallErrFunc1(int);
int AC3LINK_CallErrFunc(int ignored, int error) { return ADXERR_CallErrFunc1(error); }

int MWSFSVM_EntryIdVfunc(int, void (*)(void), int);
int MWSFSVM_EntryMainFunc(void (*)(void), int);
int MWSFSVM_EntryIdleFunc(void (*)(void), int);
void MWSFSVR_VsyncThrdProc(void);
void MWSFSVR_MainThrdProc(void);
void MWSFSVR_IdleThrdProc(void);
int mwsflib_SetSvrFunc(void) { MWSFSVM_EntryIdVfunc(2, MWSFSVR_VsyncThrdProc, 0); MWSFSVM_EntryMainFunc(MWSFSVR_MainThrdProc, 0); return MWSFSVM_EntryIdleFunc(MWSFSVR_IdleThrdProc, 0); }

int SFD_GetSofdecHeader(void *, void *, unsigned int *);
int SFH_Create(unsigned int, unsigned int);
void SFH_Destroy(void *);
int SFH_IsSfdHeader(void *, int *);
int mwsffrm_AnalyTotalFrm(void *);
int mwPlyGetTotalFrmNum(void *arg0) {
    int header;
    unsigned int size;
    int isheader;
    int sfh;
    int result;
    if (SFD_GetSofdecHeader(*(void **)((char *)arg0 + 0x40), &header, &size)) return -1;
    if (size < 0x800U) return -1;
    if (!header) return -1;
    sfh = SFH_Create((unsigned int)header, size);
    if (!sfh) return -1;
    if (!SFH_IsSfdHeader((void *)sfh, &isheader) || !isheader) {
        SFH_Destroy((void *)sfh);
        return -1;
    }
    result = mwsffrm_AnalyTotalFrm((void *)sfh);
    SFH_Destroy((void *)sfh);
    return result;
}
