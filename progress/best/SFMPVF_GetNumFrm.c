extern s32 MWSFSFX_GetSfxHn(s32);
extern void SFX_GetALumiPrm(s32, s32 *, s32 *, s32 *);

void mwPlyFxGetLumiPrm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    s32 sp0, sp4, sp8;

    SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0), &sp0, &sp4, &sp8);
    *arg1 = sp0;
    *arg3 = ((sp8 ^ 1) != 0) ? 0 : sp8;
    *arg2 = sp4;
}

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
        s32 *p = (s32 *)*(s32 *)(arg1 + 0x24);
        memcpy((void *)*p, (void *)v1, v2);
        p[1] = v2;
    } else {
        sfmpv_CopyPicUsrInf((void *)*(s32 *)(arg1 + 0x24), (void *)(base + 0x910));
    }
}

s32 sfmpv_GetHd(s32 arg0)
{
    s32 *p;
    s32 t = *(s32 *)(arg0 + 0x2A70);

    if (t == 0)
        return 0;
    p = (s32 *)*(s32 *)(arg0 + 0x1B30);
    return (p[0x88 / 4] <= 0) ? t + 0xAC4 : 0;
}

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);

s32 SFMPVF_GetNumFrm(s32 arg0)
{
    s32 lock;
    s32 base;
    s32 count = 0;
    s32 n;
    s32 i;
    s32 *p;

    SFLIB_LockCs(&lock);
    base = *(s32 *)(arg0 + 0x1B30);
    n = *(s32 *)(base + 0x138);
    if (n > 0) {
        i = n;
        p = (s32 *)(base + 0x13C);
        do {
            if (*p == 2 || *p == 4)
                count++;
            p = (s32 *)((char *)p + 0x7C);
        } while (--i != 0);
    }
    if (*(s32 *)(base + 0x7C) == 1) {
        if (count == 0)
            count = -1;
    }
    SFLIB_UnlockCs(&lock);
    return count;
}
