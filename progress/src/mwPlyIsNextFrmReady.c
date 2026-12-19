int SFD_GetSofdecHeader(void *, void *, unsigned int *);
int SFH_Create(unsigned int, unsigned int);
void SFH_Destroy(void *);
int SFH_IsSfdHeader(void *, int *);
int mwsffrm_AnalyTotalFrm(void *);
int mwPlyGetTotalFrmNum(void *arg0) {
    int header; unsigned int size; int isheader; int sfh; int result;
    if (SFD_GetSofdecHeader(*(void **)((char *)arg0 + 0x40), &header, &size) != 0) return -1;
    if (size < 0x800U) return -1;
    if (header == 0) return -1;
    sfh = SFH_Create((unsigned int)header, size);
    if (!sfh) return -1;
    if (!SFH_IsSfdHeader((void *)sfh, &isheader) || isheader == 0) { SFH_Destroy((void *)sfh); return -1; }
    result = mwsffrm_AnalyTotalFrm((void *)sfh);
    SFH_Destroy((void *)sfh);
    return result;
}

int MWSFD_IsEnableHndl(void *);
void MWSFSVM_Error(void *);
extern char D_0047F4A8[];
int mwPlyGetNumSkipDisp(void *arg0) {
    if (MWSFD_IsEnableHndl(arg0)) return *(int *)((char *)arg0 + 0x84);
    MWSFSVM_Error(D_0047F4A8);
    return 0;
}

int MWSFD_GetLastFrmCnt(void *arg0) {
    int last = *(int *)((char *)arg0 + 0x80);
    int cur = *(int *)((char *)arg0 + 0x7c);
    if (last < cur) return last + 1;
    return (last == cur) ? last : 0;
}

int SFD_IsNextFrmReady(int);
int mwPlyGetSfdHn(void *);
extern char D_0047F470[];
int mwPlyIsNextFrmReady(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) { MWSFSVM_Error(D_0047F470); return 0; }
    return SFD_IsNextFrmReady(mwPlyGetSfdHn(arg0));
}
