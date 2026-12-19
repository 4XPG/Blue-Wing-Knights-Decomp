extern void sfmpv_CopyPicUsrInf(void *, void *);
extern void sfmpv_PeekNextPicUd(s32, s32 *, s32 *, s32 *);
extern void *memcpy(void *, void *, s32);

void sfmpv_ChangePicUd(s32 arg0, s32 arg1, s32 arg2)
{
    s32 v0, v1, v2;
    s32 base = *(s32 *)(arg0 + 0x1B30);

    if ((u32)(*(s32 *)(arg1 + 0x40) - 1) < 2)
        sfmpv_CopyPicUsrInf((void *)(base + 0x910), (void *)*(s32 *)(arg1 + 0x24));
    sfmpv_PeekNextPicUd(arg2, &v0, &v1, &v2);
    if (v0 == 3) {
        memcpy((void *)*(s32 *)*(s32 *)(arg1 + 0x24), (void *)v1, v2);
        *(s32 *)(*(s32 *)(arg1 + 0x24) + 4) = v2;
    } else {
        sfmpv_CopyPicUsrInf((void *)*(s32 *)(arg1 + 0x24), (void *)(base + 0x910));
    }
}

s32 sfmpv_GetHd(s32 arg0)
{
    s32 t = *(s32 *)(arg0 + 0x2A70);
    s32 *p = (s32 *)*(s32 *)(arg0 + 0x1B30);

    if (t == 0)
        return 0;
    return (p[0x88 / 4] <= 0) ? t + 0xAC4 : 0;
}

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);

s32 SFMPVF_GetNumFrm(s32 arg0)
{
    s32 lock;
    s32 *base;
    s32 cnt;
    s32 n;
    s32 i;
    s32 *p;

    SFLIB_LockCs(&lock);
    base = (s32 *)*(s32 *)(arg0 + 0x1B30);
    cnt = 0;
    n = base[0x138 / 4];
    if (n > 0) {
        p = (s32 *)((char *)base + 0x13C);
        for (i = n; i != 0; i--) {
            if (*p == 2 || *p == 4)
                cnt++;
            p = (s32 *)((char *)p + 0x7C);
        }
    }
    if (base[0x7C / 4] == 1) {
        if (cnt == 0)
            cnt = -1;
    }
    SFLIB_UnlockCs(&lock);
    return cnt;
}
