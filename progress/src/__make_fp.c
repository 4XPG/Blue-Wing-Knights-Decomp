extern "C" void __pack_f(void *, s32, s32, s32);
extern "C" void __make_fp(s32 a, s32 b, s32 c, s32 d) {
    s32 s[4] = {a, b, c, d};
    __pack_f(s, b, c, d);
}

extern "C" char D_004159D0[];
extern "C" char *sceGsGetGParam(void) { return D_004159D0; }

extern "C" s64 __pack_d(void *, s32, u64);
extern "C" s64 litodp(u64 arg0, s32 arg1, u64 arg2) {
    s32 sp8; s64 sp10; s32 var_5; s64 var_2; u64 temp_3, var_4, var_6;
    var_5 = arg1; var_6 = arg2;
    if (arg0 == 0) goto block_11;
    sp8 = 0x3C;
    if (((u32)arg0 >> 0x1F) != 0) {
        if (arg0 != 0x8000000000000000ULL) { sp10 = -(s64)arg0; goto block_7; }
        var_2 = 0xC1E0000000000000ULL; goto done;
    } else {
        sp10 = arg0;
block_7:
        var_4 = sp10; var_5 = sp8;
        if ((u64)(-1U >> 4) >= var_4) {
            var_6 = -1U >> 4;
            do { temp_3 = var_4 * 2; var_5 -= 1; var_4 = temp_3; } while (var_6 >= temp_3);
            sp8 = var_5; sp10 = temp_3;
        }
    }
block_11:
    var_2 = __pack_d(&sp8, var_5, var_6);
done:
    return var_2;
}

extern "C" char D_0047D618[];
extern "C" s32 sceOpen(char *, s32);
extern "C" s32 sceRead(s32, void *, s32);
extern "C" s32 sceClose(s32);
extern "C" s32 atoi(char *);
extern "C" s32 checkModelVersion(void) {
    char buf[0x100];
    char *p = buf;
    s32 i, fd = sceOpen(D_0047D618, 1);
    if (fd < 0) return -1;
    for (i = 0; (u32)i < 0x100; i++) {
        sceRead(fd, p, 1);
        if (*p) { }
        p++;
    }
    sceClose(fd);
    return atoi(&buf[i - 9]) > 0x01315670;
}
