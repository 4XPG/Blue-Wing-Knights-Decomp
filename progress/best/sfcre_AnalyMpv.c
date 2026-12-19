extern void *MPV_SearchDelim(char *, s32, s32);
extern u32 D_00480D78[];
extern u32 D_00480FA0[];
s32 sfcre_AnalyMpv(char *data, s32 len, char *out) {
    s32 ret = 1;
    if (len <= 0) return ret;
    while (len > 0) {
        char *q = (char *)MPV_SearchDelim(data, len, 0x40);
        s32 n;
        u32 b7, b4, b5, b6, b8, b9, b10, b11;
        if (q == 0) { ret = 0; break; }
        n = q - data + 1;
        len -= n;
        data += n;
        b7 = (u8)q[7]; b4=(u8)q[4]; b5=(u8)q[5]; b6=(u8)q[6];
        b8=(u8)q[8]; b9=(u8)q[9]; b10=(u8)q[10]; b11=(u8)q[11];
        if ((b7 >> 4) != 0 && ((b7 & 15) - 1) < 7 && ((b10 >> 5) & 1)) {
            *(s32 *)(out+0x14) = (b4 << 4) | (b5 >> 4);
            *(s32 *)(out+0x18) = ((b5 & 15) << 8) | b6;
            if (*(s32 *)(out+0x1c) == 0)
                *(s32 *)(out+0x1c) = (((b8 << 10) | (b9 << 2) | (b10 >> 6)) * 50);
            *(s32 *)(out+8) = (s32)D_00480FA0;
            *(s32 *)(out+0x20) = D_00480D78[(b7 & 15)];
            *(s32 *)(out+0x24) = (((b10 & 31) << 5) | (b11 >> 3)) << 11;
            break;
        }
    }
    return ret;
}
