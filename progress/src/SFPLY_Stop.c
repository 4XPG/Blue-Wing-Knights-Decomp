extern void SFPLY_SetResetFlg(s32);
extern s32 sfply_TrStop(void *);
extern s32 SFLIB_LockCs(s32 *);
extern s32 SFLIB_UnlockCs(s32 *);
extern s32 sfply_ResetHn(void *);
s32 SFPLY_Stop(void *arg0) {
    s32 result;
    s32 lock;
    if (*(s32 *)((char *)arg0 + 0x48) == 1) return 0;
    result = sfply_TrStop(arg0);
    if (result != 0) return result;
    SFLIB_LockCs(&lock);
    SFPLY_SetResetFlg(1);
    result = sfply_ResetHn(arg0);
    SFPLY_SetResetFlg(0);
    SFLIB_UnlockCs(&lock);
    return result;
}
