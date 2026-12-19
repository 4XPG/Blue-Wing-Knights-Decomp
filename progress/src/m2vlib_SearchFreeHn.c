extern "C" s32 D_1BDB7F8[];

extern "C" s32 *m2vlib_SearchFreeHn(void)
{
    s32 n;
    s32 i;
    char *p;

    n = D_1BDB7F8[0x40 / 4];
    p = *(char **)&D_1BDB7F8[0x44 / 4];
    i = 0;
    while (i < n) {
        if (*(s32 *)p == 1) return (s32 *)p;
        p += 0x6A0;
        i++;
    }
    return 0;
}
