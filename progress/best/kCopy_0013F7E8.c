s32 kCopy_0013F7E8(s32 *arg0, s32 *arg1, u32 arg2) {
    u32 i;
    u32 n;
    n = arg2 >> 2;
    for (i = 0; i < n; i++) {
        *arg0++ = *arg1++;
    }
    return 0;
}
