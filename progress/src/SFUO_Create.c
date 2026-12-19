extern void sfuo_InitInf(s32, s32, s32);
int SFUO_Create(s32 arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x1CC0);
    s32 v = arg0 + 0x2A38;
    p[2] = v;
    sfuo_InitInf(arg0, v, p[4]);
    return 0;
}
