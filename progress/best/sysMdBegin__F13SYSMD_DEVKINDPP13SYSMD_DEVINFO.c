extern "C" int _sysMcLoadFile__FiiiPvUi(int, int, int, void *, unsigned int);
extern "C" int _sysMcGetInfo__Fv(void);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, void *, unsigned int);
void *D_004B3370;

extern "C" int sysMdLoadFile__FiiiPvUi(int a, int b, int c, void *d, unsigned int e) {
    s32 mode;
    mode = *(s32 *)((char *)D_004B3370 + 0x1F0);
    switch (mode) {
    case 0: return _sysMcLoadFile__FiiiPvUi(a, b, c, d, e);
    case 1: return -1;
    default: return -1;
    }
}

extern "C" int sysMdGetInfo__Fv(void) {
    s32 mode;
    *(u8 *)((char *)D_004B3370 + 0x1F4) = 0;
    mode = *(s32 *)((char *)D_004B3370 + 0x1F0);
    switch (mode) {
    case 0: return _sysMcGetInfo__Fv();
    case 1: return -1;
    default: return -1;
    }
}

extern "C" void sysMdEnd__Fv(void) {
    void *p;
    p = (char *)D_004B3370 + 0x1F4;
    memset(p, 0, 0xB0);
    *(u8 *)((char *)p + 1) = 1;
    *(s32 *)((char *)D_004B3370 + 0x1F0) = -1;
}

extern "C" void sysMdBegin__F13SYSMD_DEVKINDPP13SYSMD_DEVINFO(int kind, void **pp) {
    void *src;
    *(s32 *)((char *)D_004B3370 + 0x1F0) = kind;
    *pp = (char *)D_004B3370 + 0x1F4;
    switch (*(s32 *)((char *)D_004B3370 + 0x1F0)) {
    case 0: src = D_004B3370; break;
    case 1: src = (char *)D_004B3370 + 0x140; break;
    default: src = D_004B3370; break;
    }
    memcpy((char *)D_004B3370 + 0x1F4, src, 0xB0);
}
