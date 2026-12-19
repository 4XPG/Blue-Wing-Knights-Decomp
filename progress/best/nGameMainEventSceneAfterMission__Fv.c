extern "C" s32 S_ControlScene__Fii(s32, s32);
extern "C" void sd_call__Fie(s32, s32);
s32 D_004B3C94;
s32 D_004B3C54;
extern void *D_0047A408[3];

extern "C" void nGameMainEventSceneAfterMission__Fv(void) {
    if (S_ControlScene__Fii(D_004B3C94, 2) == 1) {
        *(u8 *)((char *)D_0047A408[0] + 1) = 0x16;
        *(u16 *)((char *)D_0047A408[0] + 2) = 0;
        D_004B3C54 = 0;
        sd_call__Fie(0x80011, 0x16);
    }
}
