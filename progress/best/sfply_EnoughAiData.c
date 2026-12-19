s32 sfply_EnoughAiData(s32 arg0) {
    char *p = (char *)arg0;
    s32 n = *(s32 *)(p + 0x1B7C);
    char *t = p + n * 0x74 + 0x1150;
    void *obj = *(void **)(t + 4);
    void **vt = *(void ***)obj;
    s32 (*fn)(void *, s32) = (s32 (*)(void *, s32))vt[9];
    s32 val = fn(obj, 1);
    s32 n2 = *(s32 *)(t + 0xC);
    return (val < n2 * 0x50 / 100) == 0;
}
