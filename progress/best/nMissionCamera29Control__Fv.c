extern "C" s32 _ControlRoboCamera__Fv(void);

extern "C" s32 nMissionCamera29Control__Fv(void) {
    s32 r;
    if (*(s32 *)0x01E5BF00 != 7) goto zero;
    r = _ControlRoboCamera__Fv();
    goto end;
zero:
    r = 0;
end:
    return r;
}
