extern void mwPlySaveRsc(void);
extern void ADXM_WaitVsync(void);
extern int mwPlyRestoreRsc(void);
int mwPlySwitchToIdle(void) {
    mwPlySaveRsc();
    ADXM_WaitVsync();
    return mwPlyRestoreRsc();
}

extern int MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(void *);
extern s32 D_0047F9F0[4];
s32 mwPlyGetSfdHn(void *arg0) {
    int enabled = MWSFD_IsEnableHndl();
    if (enabled == 0) {
        MWSFSVM_Error(&D_0047F9F0[0]);
        return 0;
    }
    return *(s32 *)((char *)arg0 + 0x40);
}
