extern void SRD_WaitForExecServer(void);
extern volatile s32 D_0042CBF0[4];

void SRD_LockedForDvdExec(s32 arg0) {
    SRD_WaitForExecServer();
    D_0042CBF0[0] = (s8)arg0;
}
