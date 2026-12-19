extern s32 sceSifGetReg(s32);
extern void _sceSifLoadElfPart(void *, void *, s32, s32);
extern char D_0047DA98[];

s32 sceSifIsAliveIop(void) {
    return (sceSifGetReg(4) & 0x10000) != 0;
}

void sceSifLoadElf(void *arg0, s32 arg1) {
    _sceSifLoadElfPart(arg0, &D_0047DA98, arg1, 1);
}

void sceSifLoadElfPart(void *arg0, s32 arg1, s32 arg2) {
    _sceSifLoadElfPart(arg0, (void *)arg1, arg2, 1);
}

s32 kCopy(s32 *dst, s32 *src, u32 size) {
    u32 n = size >> 2;
    u32 i = 0;
    if (n != 0) {
        do {
            s32 v = *src;
            i++;
            src++;
            *dst = v;
            dst++;
        } while (i < n);
    }
    return 0;
}
