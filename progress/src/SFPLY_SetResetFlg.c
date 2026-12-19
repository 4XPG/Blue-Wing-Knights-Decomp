extern s32 D_0041BBAC[4];
void SFPLY_SetResetFlg(s32 arg0) { D_0041BBAC[0] = arg0; }

extern s32 SFTRN_CallTrtTrif(void *, s32, s32, s32, s32);
s32 sfply_TrStop(void *arg0) {
    s32 result;
    if (*(s32 *)((char *)arg0 + 0x48) == 4) {
        result = SFTRN_CallTrtTrif(arg0, 7, 7, 0, 0);
        if (result != 0) return result;
    }
    *(s32 *)((char *)arg0 + 0x4C) = 1;
    *(s32 *)((char *)arg0 + 0x48) = 1;
    return 0;
}

extern s32 SFLIB_LockCs(s32 *);
extern s32 SFLIB_UnlockCs(s32 *);
extern s32 sfply_ResetHn(void *);
s32 SFPLY_Stop(void *arg0) {
    s32 result = 0;
    s32 lock;
    if (*(s32 *)((char *)arg0 + 0x48) != 1) {
        result = sfply_TrStop(arg0);
        if (result == 0) {
            SFLIB_LockCs(&lock);
            SFPLY_SetResetFlg(1);
            result = sfply_ResetHn(arg0);
            SFPLY_SetResetFlg(0);
            SFLIB_UnlockCs(&lock);
        }
    }
    return result;
}

extern s32 SFLIB_CheckHn(void);
extern void SFLIB_SetErr(s32, s32);
void SFD_Stop(void *arg0) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000133);
        return;
    }
    SFPLY_Stop(arg0);
    *(s32 *)((char *)arg0 + 0x44) = 1;
}
