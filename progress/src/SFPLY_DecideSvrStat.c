extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48[];

s32 SFPLY_DecideSvrStat(void) {
    s32 cnt[3];
    s32 i;
    s32 result;
    s32 lock[1];
    SFLIB_LockCs(lock);
    cnt[0] = 0;
    cnt[1] = 0;
    cnt[2] = 0;
    for (i = 0; i < 8; i++) {
        s32 *obj = D_0041BBB4[i];
        if (obj != 0) {
            s32 state = obj[18];
            result = 0;
            if (state != 0) {
                if (state == 6 || state < 0) result = 2;
                else result = 1;
            }
            cnt[result]++;
        }
    }
    if (cnt[1] != 0) result = 1;
    else result = cnt[2] != 0 ? 2 : 0;
    D_0041BB48[0] = result;
    SFLIB_UnlockCs(lock);
    return result;
}
