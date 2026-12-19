extern void sceSifExitCmd(void);
extern s32 D_00415AB0[];

void sceSifExitRpc(void) {
    sceSifExitCmd();
    D_00415AB0[0] = 0;
}
