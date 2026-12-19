extern "C" s32 sysMdFormat__Fv(void);
extern "C" s32 _sysMcFormat__Fv(void);
extern "C" s32 sysMdFormat__Fv(void) {
    s32 v = *(s32 *)((char *)0x004B3370 + 0x1F0);
    if (v == 1) return -1;
    if (v == 0) return _sysMcFormat__Fv();
    return -1;
}
