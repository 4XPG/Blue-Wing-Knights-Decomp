extern "C" s32 nMissionCamera29Select__Fv(void) {
    return 0;
}

extern "C" s32 _ControlRoboCamera__Fv(void);

extern "C" s32 nMissionCamera29Control__Fv(void) {
    if (*(s32 *)0x01E5BF00 == 7) {
        return _ControlRoboCamera__Fv();
    }
    return 0;
}
