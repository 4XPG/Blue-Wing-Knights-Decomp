extern "C" void nGameMainInitMission__Fv(void);
extern "C" void nScreenFade__FfUi(float, unsigned int);
s32 D_004B3C6C;
s32 D_004B3C54;
extern s32 D_0047A408[4];

extern "C" void nGameMainEventSceneAfterMissionInit__Fv(void) {
    D_004B3C6C = 4;
    nGameMainInitMission__Fv();
    nScreenFade__FfUi(1.0f, 0);
    *(u8 *)((char *)D_0047A408[0] + 1) = 0x15;
    *(u16 *)((char *)D_0047A408[0] + 2) = 0;
    D_004B3C54 = 0;
}
