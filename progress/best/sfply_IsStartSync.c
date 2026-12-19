extern s32 sfply_IsEtrg(s32, s32);

s32 sfply_IsStartSync(s32 arg0) {
    s32 *p6 = (s32 *)((char *)arg0 + 0x9A0);
    s32 *p5 = (s32 *)((char *)arg0 + 0xCC0);
    if (p6[0x38 / 4] == 0) return 1;
    if (p6[0x14 / 4] == 0) return 1;
    if (p5[0x26C / 4] != 0) return 1;
    s32 val = p6[0xB4 / 4];
    if (p5[0x288 / 4] >= val) return 1;
    return (unsigned int)sfply_IsEtrg(arg0, val) != 0;
}
