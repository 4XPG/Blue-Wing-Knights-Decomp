extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *, s32, void *);
extern s32 SFD_GetCond(s32, s32, void *);
extern char D_0047FC88[];
extern char D_0047FCB8[];
s32 mwPlyGetSyncMode(void *arg0) {
    s32 cond;
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_0047FC88, 0xF, &cond);
        return -1;
    }
    SFD_GetCond(*(s32 *)((char *)arg0 + 0x40), 0xF, &cond);
    switch (cond) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    default:
        MWSFSVM_Error(D_0047FCB8, cond, &cond);
        return -1;
    }
}
