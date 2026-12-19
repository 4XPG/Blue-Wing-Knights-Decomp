extern s32 D_0041BB4C[4];
extern void sflib_SetErrSub(char *, s32);
s32 SFLIB_SetErr(char *arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 != 0) {
        if (arg0 == 0) {
            sflib_SetErrSub((char *)&D_0041BB4C[0], arg1);
        } else {
            sflib_SetErrSub(arg0 + 0x98C, arg1);
            if (*(s32 *)(arg0 + 0x48) > 0) {
                *(s32 *)(arg0 + 0x48) = -*(s32 *)(arg0 + 0x48);
            }
        }
        ret = arg1;
    }
    return ret;
}
