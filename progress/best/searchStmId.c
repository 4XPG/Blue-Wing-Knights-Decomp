typedef signed int s32; typedef unsigned char u8;
void *searchStmId(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0 + 0x180;
    s32 i = 0;
    while (p[0x18] != arg1) {
        ++i;
        if (i >= 0x1A) return 0;
        p = (u8 *)arg0 + (i << 6) + 0x180;
    }
    return p;
}
