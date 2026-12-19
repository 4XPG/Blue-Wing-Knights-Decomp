extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *);
extern void MWSFD_GetPlyInf(s32, void *);
extern char D_0047FD40[];
s32 mwPlyGetNumTotalDec(s32 arg0) {
    s32 plyInf[16];
    if (MWSFD_IsEnableHndl((void *)arg0) == 0) {
        MWSFSVM_Error(D_0047FD40);
        return 0;
    }
    MWSFD_GetPlyInf(arg0, plyInf);
    return plyInf[0];
}
