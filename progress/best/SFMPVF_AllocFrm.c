extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);

s32 *SFMPVF_AllocFrm(void *arg0) {
    s32 dummy;
    s32 *var_16;
    s32 temp_4;
    s32 var_3;
    void *temp_2;
    SFLIB_LockCs(&dummy);
    temp_2 = *(void **)((char *)arg0 + 0x1B30);
    var_3 = 0;
    temp_4 = *(s32 *)((char *)temp_2 + 0x138);
    var_16 = (s32 *)((char *)temp_2 + 0x13C);
    if (temp_4 > 0) {
loop_4:
        if (*var_16 != 0) {
            var_3 += 1;
            var_16 = (s32 *)((char *)var_16 + 0x7C);
            if (var_3 < temp_4) goto loop_4;
        } else {
            *var_16 = 1;
        }
    }
    {
        s32 cond = var_3 ^ temp_4;
        if (cond == 0) var_16 = 0;
        SFLIB_UnlockCs(&dummy);
        return var_16;
    }
}
