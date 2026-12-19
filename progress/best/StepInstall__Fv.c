extern s32 F_InstallAFD3(void);
extern void sysHddSwitchPack(void);
extern u8 *D_0047A408[];
u8 D_004B3188;
void StepInstall(void) {
    s32 ret = F_InstallAFD3();
    if (ret != 0) {
        if (ret == 1) sysHddSwitchPack();
        D_004B3188 = *D_0047A408[0];
        *(s32 *)D_0047A408[0] = 0x12;
    }
}

int sysStepIsSaveLoadBoot(void) {
    return (u8)*D_0047A408[0] == 3;
}
