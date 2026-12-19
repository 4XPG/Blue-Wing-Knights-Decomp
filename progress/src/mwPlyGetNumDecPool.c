extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *);
extern s32 SFD_GetNumFrm(s32, void *);
extern char D_0047FCE8[];
extern char D_0047FD20[];
s32 mwPlyGetNumDecPool(void *arg0) {
    s32 out;
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_0047FCE8);
        return 0;
    }
    if (SFD_GetNumFrm(*(s32 *)((char *)arg0 + 0x40), &out)) {
        MWSFSVM_Error(D_0047FD20);
    }
    return out;
}
