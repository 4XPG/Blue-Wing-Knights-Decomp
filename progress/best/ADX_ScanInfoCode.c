s32 ADX_ScanInfoCode(s16 *buf, s32 len, s16 *out) {
    s32 pos = 0x7FFFFFFF;
    s32 i;
    s32 lim = len - 1;
    if (lim > 0) {
        if (*buf != 0x80) {
            for (i = 2; i < lim; i += 2) {
                if (*(s16 *)((char *)buf + i) == 0x80) {
                    pos = (i < pos) ? i : pos;
                    break;
                }
            }
        } else {
            pos = 0;
        }
    }
    if (pos == 0x7FFFFFFF) { *out = 0; return -1; }
    *out = pos;
    return 0;
}
