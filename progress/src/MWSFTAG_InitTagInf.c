typedef signed int s32;
void MWSFTAG_InitTagInf(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x100);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(s32 *)((char *)arg0 + 0xFC) = -1;
}
