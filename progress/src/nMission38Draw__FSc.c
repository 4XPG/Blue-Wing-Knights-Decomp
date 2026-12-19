extern "C" s64 nGameMainGetMissionInitKind__Fv();
extern "C" void nScene38Init__Fi(s32);

extern "C" int nMission38CheckAreaOut__FP8OBJ_CORE(void) {
    return 0;
}

extern "C" void nMission38Draw__FSc(void) {
}

extern "C" void nMission38Main__Fv(void) {
}

extern "C" void nMission38Init__Fi(s32 flag) {
    if ((s8)nGameMainGetMissionInitKind__Fv() == 2) {
        nScene38Init__Fi(flag);
    }
}
