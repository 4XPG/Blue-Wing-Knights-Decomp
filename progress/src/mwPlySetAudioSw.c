extern int MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(void *, s32);
extern void SFD_SetCond(s32, s32, s32);
extern s32 D_0047F9C0[4];
void mwPlySetAudioSw(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(&D_0047F9C0[0], 6);
        return;
    }
    SFD_SetCond(*(s32 *)((char *)arg0 + 0x40), 6, arg1);
    return;
}
