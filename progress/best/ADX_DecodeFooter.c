s32 ADX_CalcHdrInfoLen(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    if (arg0 == 0) {
        return (((u32)(arg1 + arg2 + arg3 + 0x21) / arg3) * arg3) - arg2;
    }
    return (((u32)(arg1 + arg2 + arg3 + 0x39) / arg3) * arg3) - arg2;
}

s32 ADX_DecodeFooter(void *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x10) return -1;
    u16 h = *(u16 *)arg0;
    if ((((h >> 8) | (h << 8)) & 0xFFFF) != 0x8001) return -2;
    *arg2 = (*(u8 *)((char *)arg0 + 3) | ((*(u16 *)((char *)arg0 + 2) << 8) & ~0xFF)) + 4;
    return 0;
}
