extern "C" s64 nGameMainGetMissionInitKind__Fv();
extern "C" void nScene38Init__Fi(s32);

extern "C" void nMission38Init__Fi(s32 flag) {
    if (((nGameMainGetMissionInitKind__Fv() << 0x38) >> 0x38) == 2) {
        nScene38Init__Fi(flag);
    }
}
