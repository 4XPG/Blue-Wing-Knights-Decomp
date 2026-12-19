void MWSFSVM_Error(int);
void mwsflib_LscErrFunc(int ignored, int error) { MWSFSVM_Error(error); }

int SFH_AnlyMaxFrmNum(void *, int *);
int mwsffrm_AnalyTotalFrm(void *arg0) { int result; if (SFH_AnlyMaxFrmNum(arg0, &result) != 0) return result; return -1; }

void MWSFSVM_EntryIdVfunc(int, void (*)(void), int);
void MWSFSVM_EntryMainFunc(void (*)(void), int);
void MWSFSVM_EntryIdleFunc(void (*)(void), int);
void MWSFSVR_VsyncThrdProc(void);
void MWSFSVR_MainThrdProc(void);
void MWSFSVR_IdleThrdProc(void);
void mwsflib_SetSvrFunc(void) { MWSFSVM_EntryIdVfunc(2, MWSFSVR_VsyncThrdProc, 0); MWSFSVM_EntryMainFunc(MWSFSVR_MainThrdProc, 0); MWSFSVM_EntryIdleFunc(MWSFSVR_IdleThrdProc, 0); }

int SFD_GetSofdecHeader(void *, void *, unsigned int *);
int SFH_Create(unsigned int, unsigned int);
void SFH_Destroy(void *);
int SFH_IsSfdHeader(void *, int *);
int mwPlyGetTotalFrmNum(void *arg0) {
    int header;
    unsigned int size;
    int isheader;
    int sfh;
    int result;
    if (SFD_GetSofdecHeader(*(void **)((char *)arg0 + 0x40), &header, &size) != 0) return -1;
    if (size < 0x800) return -1;
    if (header == 0) return -1;
    sfh = SFH_Create((unsigned int)header, size);
    if (!sfh) return -1;
    if (!SFH_IsSfdHeader((void *)sfh, &isheader) || isheader == 0) { SFH_Destroy((void *)sfh); return -1; }
    result = mwsffrm_AnalyTotalFrm((void *)sfh);
    SFH_Destroy((void *)sfh);
    return result;
}
