extern "C" int _sysMcGetInfo__Fv(void);
void *D_004B3370;
extern "C" int sysMdGetInfo__Fv(void) {
    s32 mode;
    *(u8 *)((char *)D_004B3370 + 0x1F4) = 0;
    mode = *(s32 *)((char *)D_004B3370 + 0x1F0);
    switch (mode) {
    case 1: return -1;
    case 0: return _sysMcGetInfo__Fv();
    default: return -1;
    }
}
