extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 sfply_IsBpaOn(s32);
extern s32 sfply_IsBpaOff(s32);
extern s32 SFPL2_Pause(s32, s32);

s32 sfply_ChkBpa(s32 arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x94C);
    s32 dummy;
    s32 ret = 0;
    SFLIB_LockCs(&dummy);
    if (p[6] == 0) {
        if (sfply_IsBpaOn(arg0) != 0) {
            p[6] = 1;
            p[7] = p[7] + 1;
            ret = SFPL2_Pause(arg0, 1);
        }
    } else if (sfply_IsBpaOff(arg0) != 0) {
        p[6] = 0;
        ret = SFPL2_Pause(arg0, 0);
    }
    SFLIB_UnlockCs(&dummy);
    return ret;
}
