
extern int AC3CNV_ExecHndl(s32 *);
extern s32 D_0041C5B0[4];

void AC3CNV_ExecServer(void) {
    if (D_0041C5B0[0] == 1) AC3CNV_ExecHndl(D_0041C5B0);
}
