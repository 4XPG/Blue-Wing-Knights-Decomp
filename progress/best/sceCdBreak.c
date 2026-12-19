extern s32 _sceCd_scmd_prechk(s32);
extern s32 sceSifCallRpc(void *, s32, s32, s32, s32, void *, s32, s32);
extern void SignalSema(s32);
extern s32 scePrintf(s8 *);
extern s32 D_00413690[];
extern s32 D_004136AC[];
extern s32 D_004136E4[];
extern s8 D_00414880[];
extern s32 D_00415200[];
extern s8 D_0047C710[];

s32 sceCdStatus(void) {
    s32 v;
    if (_sceCd_scmd_prechk(2) == 0) return -1;
    if (sceSifCallRpc(D_00415200, 0xC, 0, 0, 0, D_00414880, 4, 0) < 0) {
        SignalSema(D_004136AC[0]);
        return -1;
    }
    v = *(s32 *)((u32)D_00414880 | 0x20000000);
    SignalSema(D_004136AC[0]);
    if (D_00413690[0] >= 2) scePrintf(D_0047C710);
    return v;
}

s32 sceCdBreak(void) {
    s32 v;
    if (_sceCd_scmd_prechk(0x1E) == 0) return 0;
    D_004136E4[0] = 8;
    if (sceSifCallRpc(D_00415200, 0x16, 0, 0, 0, D_00414880, 4, 0) < 0) {
        SignalSema(D_004136AC[0]);
        D_004136E4[0] = 0;
        return 0;
    }
    D_004136E4[0] = 0;
    v = *(s32 *)((u32)D_00414880 | 0x20000000);
    SignalSema(D_004136AC[0]);
    return v;
}

s32 sceCdPowerOff(s32 *arg0) {
    s32 v;
    if (_sceCd_scmd_prechk(0x21) == 0) return 0;
    if (sceSifCallRpc(D_00415200, 0x21, 0, 0, 0, D_00414880, 8, 0) < 0) {
        SignalSema(D_004136AC[0]);
        return 0;
    }
    *arg0 = *(s32 *)((u32)D_00414880 + 4 | 0x20000000);
    v = *(s32 *)((u32)D_00414880 | 0x20000000);
    SignalSema(D_004136AC[0]);
    return v;
}
