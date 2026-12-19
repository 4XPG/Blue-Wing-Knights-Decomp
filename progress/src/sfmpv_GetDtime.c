void sfmpv_GetDtime(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
    char *p = (char *)arg0 + 0x9A0;

    *arg3 = *(s32 *)(p + 0xAC);
    *arg2 = *(s32 *)(p + 0xA8);
}

s32 sfmpv_GetHd(s32 arg0)
{
    s32 t = *(s32 *)(arg0 + 0x2A70);
    s32 *p = (s32 *)*(s32 *)(arg0 + 0x1B30);
    s32 v;

    v = 0;
    if (t != 0 && p[0x88 / 4] > 0)
        v = t + 0xAC4;
    return v;
}

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);

s32 SFMPVF_GetNumFrm(s32 arg0)
{
    s32 lock;
    s32 base;
    s32 cnt;
    s32 n;
    s32 i;
    s32 *p;

    SFLIB_LockCs(&lock);
    base = *(s32 *)(arg0 + 0x1B30);
    cnt = 0;
    n = *(s32 *)(base + 0x138);
    if (n > 0) {
        p = (s32 *)(base + 0x13C);
        i = n;
        do {
            if (*p == 2 || *p == 4)
                cnt++;
            p = (s32 *)((char *)p + 0x7C);
        } while (--i != 0);
    }
    if (*(s32 *)(base + 0x7C) == 1 && cnt == 0)
        cnt = -1;
    SFLIB_UnlockCs(&lock);
    return cnt;
}
