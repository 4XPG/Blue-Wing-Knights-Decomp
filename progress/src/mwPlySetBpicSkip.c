extern int MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(void *);
extern int SFD_SetVideoCh(s32, s32);
extern s32 D_0047FB70[4];
extern s32 D_0047FBA0[4];
void mwPlySetVideoCh(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047FB70[0]);
        return;
    }
    if (SFD_SetVideoCh(*(s32 *)((char *)arg0 + 0x40), arg1) != 0) {
        MWSFSVM_Error(&D_0047FBA0[0]);
        return;
    }
}
extern int SFD_SetAudioCh(s32, s32);
extern s32 D_0047FAE8[4];
extern s32 D_0047FB18[4];
void mwPlySetAudioCh(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047FAE8[0]);
        return;
    }
    if (SFD_SetAudioCh(*(s32 *)((char *)arg0 + 0x40), arg1) != 0) {
        MWSFSVM_Error(&D_0047FB18[0]);
        return;
    }
}
extern void SFD_SetCond(s32, s32, s32);
extern s32 D_0047FAB8[4];
void mwPlySetBpicSkip(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047FAB8[0]);
        return;
    }
    SFD_SetCond(*(s32 *)((char *)arg0 + 0x40), 4, (arg1 ^ 1) != 0);
    return;
}
extern s32 mwPlyGetSfdHn(s32);
extern void SFD_GetPlyInf(s32, void *);
extern s32 D_0047FA80[4];
s32 mwPlyGetNumSkipDec(s32 arg0) {
    s32 info[16];
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047FA80[0]);
        return 0;
    }
    SFD_GetPlyInf(mwPlyGetSfdHn(arg0), info);
    return info[1] - info[4];
}
