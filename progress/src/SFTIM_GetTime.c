extern int SFTIM_GetNowTime(void *, s32 *, s32 *);
int SFTIM_GetTime(void *arg0, s32 *a, s32 *b) {
    char *p = (char *)arg0 + 0xCC0;
    s32 t = *(s32 *)(p + 0x248);
    if (t == -5) {
        return SFTIM_GetNowTime(arg0, a, b);
    }
    *a = t;
    *b = *(s32 *)(p + 0x24C);
    return 0;
}
