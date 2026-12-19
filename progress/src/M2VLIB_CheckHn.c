typedef signed int s32;
extern s32 D_1BDB7F8[];
extern s32 *D_01BDB840[4];

void m2vlib_SetCondAll(s32 cond, s32 cb)
{
    s32 n;
    s32 *p;
    s32 *q;

    n = D_1BDB7F8[0x40 / 4];
    p = *(s32 **)&D_1BDB7F8[0x44 / 4];
    if (n > 0) {
        q = (s32 *)((char *)p + cond * 4 + 0x18);
        do {
            if (*p == 2) *q = cb;
            p = (s32 *)((char *)p + 0x6A0);
            q = (s32 *)((char *)q + 0x6A0);
        } while (--n != 0);
    }
}

s32 M2VLIB_CheckHn(s32 *arg0)
{
    D_01BDB840[0] = arg0;
    if (arg0 == 0) return -1;
    return ((*arg0 ^ 2) == 0) ? 0 : -1;
}
