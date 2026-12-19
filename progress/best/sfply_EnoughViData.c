extern s32 SFSET_GetCond(s32, s32, s32);

s32 sfply_EnoughViData(s32 arg0) {
    char *p = (char *)arg0;
    s32 n = *(s32 *)(p + 0x1B38);
    char *t = p + n * 0x74 + 0x1150;
    void *obj = *(void **)(t + 4);
    void **vt = *(void ***)obj;
    s32 (*fn)(void *, s32) = (s32 (*)(void *, s32))vt[9];
    s32 val = fn(obj, 1);
    s32 n2 = *(s32 *)(t + 0xC);
    s32 var2 = 0;
    if ((val >= n2 * 0x50 / 100) || ((var2 = 0, (val < SFSET_GetCond(arg0, 0x46, n2)) == 0))) {
        var2 = 1;
    }
    return var2;
}
