typedef signed int s32;
typedef signed char s8;

extern void *memset(void *, int, unsigned int);
extern s32 SFSET_GetCond(s32, s32);
extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);

void sfcre_SetDflCreInf(void *arg0)
{
    volatile s8 *p = (volatile s8 *)arg0;

    memset(arg0, 0, 0x40);
    p[0] = 0;
    *(volatile s32 *)(p + 0x2C) = 0;
    p[1] = 0;
    *(volatile s32 *)(p + 4) = 0;
    *(volatile s32 *)(p + 8) = 0;
    *(volatile s32 *)(p + 0xC) = 0;
    *(volatile s32 *)(p + 0x10) = 0;
    *(volatile s32 *)(p + 0x14) = 0;
    *(volatile s32 *)(p + 0x18) = 0;
    *(volatile s32 *)(p + 0x1C) = 0;
    *(volatile s32 *)(p + 0x20) = 0;
    *(volatile s32 *)(p + 0x24) = 0;
    p[0x28] = 0;
}

s32 SFCON_WriteTotSmplQue(s32 arg0, s32 arg1, s32 arg2)
{
    s32 lock[4];
    s8 *base = (s8 *)(arg0 + 0xCC0);
    s32 idx;
    s32 v = 0;

    SFLIB_LockCs(lock);
    idx = *(s32 *)(base + 0x1B0);
    if (idx - *(s32 *)(base + 0x1B4) < 0x20) {
        *(s32 *)(base + 0x1A8) = arg2;
        v = 1;
        *(s32 *)(arg0 + 0xE78 + (idx % 32) * 4) = arg1;
        *(volatile s32 *)(base + 0x1B0) = *(volatile s32 *)(base + 0x1B0) + 1;
    }
    SFLIB_UnlockCs(lock);
    return v;
}

void SFCON_UpdateConcatTime(s32 arg0, s32 arg1)
{
    s32 lock[4];
    s8 *base = (s8 *)(arg0 + 0xCC0);
    s32 v;
    s32 n;

    SFLIB_LockCs(lock);
    v = *(s32 *)(base + 0x120) + arg1;
    n = *(s32 *)(base + 0x124);
    n++;
    *(s32 *)(base + 0x120) = v;
    *(s32 *)(arg0 + 0xDE8 + (n % 32) * 4) = v;
    *(s32 *)(base + 0x124) = n;
    SFLIB_UnlockCs(lock);
}

s32 SFCON_IsVideoEndcodeSkip(s32 arg0)
{
    if (SFSET_GetCond(arg0, 0x31) == 0) {
        if (SFSET_GetCond(arg0, 0x39) == 0) {
            return 0;
        }
    }
    return 1;
}
