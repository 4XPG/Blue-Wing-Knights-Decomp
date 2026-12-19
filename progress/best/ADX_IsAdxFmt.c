extern int memcmp(const void *, const void *, unsigned int);
extern char D_00482920[16];
s32 ADX_IsAdxFmt(u8 *buf, s32 len, s16 *out) {
    s32 off;
    if (len < 0x10) return 0;
    if (((buf[0] << 8) | buf[1]) != 0x8000) return 0;
    off = (buf[2] << 8) | buf[3];
    if (len > 0x7FFF) {
        if (memcmp(buf + off - 2, D_00482920, 6) == 0) {
            if (out) *out = off + 4;
            return 1;
        }
    }
    return 0;
}
