void SFX_GetTagInf(void *arg0, s32 *arg1, s32 *arg2) {
    char *p = (char *)arg0 + 0x10;
    s32 a, b;
    if (*(s32 *)p != 1) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    a = *(s32 *)(p + 4);
    b = *(s32 *)(p + 8);
    *arg2 = b;
    *arg1 = a;
}
