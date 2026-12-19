typedef struct {
    s32 *p;
    s32 pad0;
    s32 pad1;
} S41A268;

extern "C" S41A268 D_0041A268;

extern "C" s32 *mpslib_SearchFreeHn(void)
{
    s32 n;
    s32 i;
    char *p;

    n = D_0041A268.p[3];
    p = (char *)D_0041A268.p + 0x10;
    i = 0;
    while (i < n) {
        if (*(s32 *)p == 1) return (s32 *)p;
        p += 0xC0;
        i++;
    }
    return 0;
}
