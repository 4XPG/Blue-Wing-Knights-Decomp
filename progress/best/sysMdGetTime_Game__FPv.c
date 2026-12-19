extern "C" int sysMdGetTime_Game__FPv(void *pData) {
    u32 Time = 0;
    s32 i = 0;
    char *p = (char *)pData;
    for (;;) {
        u32 t = *(u32 *)(p + 0x84);
        if ((u32)(0x7FFFFFFF - Time) >= t) {
            Time += t;
            i++;
            p += 0x114;
            if (i >= 9) return (s32)Time;
        } else {
            return 0x7FFFFFFF;
        }
    }
}
