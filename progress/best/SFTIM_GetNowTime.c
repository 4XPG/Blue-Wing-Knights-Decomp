extern s32 SFLIB_LockCs(void *);
extern s32 SFLIB_UnlockCs(void *);
extern s32 SFSET_GetCond(s32, s32);
extern s32 sftim_GetTimeNone(s32, s32, s32);
typedef s32 (*SFTIM_Fn)(s32, s32, s32);

s32 SFTIM_GetNowTime(s32 arg0, s32 arg1, s32 arg2) {
    s32 lock[2];
    SFTIM_Fn *table;
    SFTIM_Fn fn;
    s32 cond, result;

    SFLIB_LockCs(lock);
    table = (SFTIM_Fn *)((char *)arg0 + 0xCC0);
    cond = SFSET_GetCond(arg0, 0xF);
    fn = table[cond];
    if (fn == NULL) fn = sftim_GetTimeNone;
    result = fn(arg0, arg1, arg2);
    SFLIB_UnlockCs(lock);
    return result;
}
